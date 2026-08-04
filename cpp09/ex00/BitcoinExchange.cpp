#include "BitcoinExchange.hpp"


static int notint(const std::string &literal){
	size_t i = 0;

	if (literal[0] == '+' || literal[0] == '-')
		i++;
    if (i == literal.length())
        return 1;
        
    while (literal[i])
	{
		if (!std::isdigit(literal[i]))
			return 1;
		i++;
	}

    double d = std::strtod(literal.c_str(), NULL);

    if (d > INT_MAX || d < INT_MIN)
        return 1;
        
    return 0;
}

static void verifyDate(std::string &date){

    if (date.empty())
        throw std::runtime_error("Error: bad input => ");

    std::stringstream ss(date);
    std::string yearStr, monthStr, dayStr;

    if (!std::getline(ss, yearStr, '-') || 
        !std::getline(ss, monthStr, '-') || 
        !std::getline(ss, dayStr))
        throw std::runtime_error("Error: bad input => " + date);

    if (yearStr.length() != 4 || monthStr.length() != 2 || dayStr.length() != 2)
        throw std::runtime_error("Error: bad input => " + date);

    if (notint(yearStr) || notint(monthStr) || notint(dayStr))
        throw std::runtime_error("Error: bad input => " + date);

    int year = std::atoi(yearStr.c_str());
    int month = std::atoi(monthStr.c_str());
    int day = std::atoi(dayStr.c_str());

    if (year < 2009)
        throw std::runtime_error("Error: bad input => " + date);
    if (month < 1 || month > 12)
        throw std::runtime_error("Error: bad input => " + date);

    int daysInMonth[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
        daysInMonth[1] = 29;
    }

    if (day < 1 || day > daysInMonth[month - 1])
        throw std::runtime_error("Error: bad input => " + date);
}

static void verifyValue(std::string &value) {


    if (value.empty())
        throw std::runtime_error("Error: bad input");

    char* endptr;
    double val = std::strtod(value.c_str(), &endptr);

    if (*endptr != '\0')
        throw std::runtime_error("Error: bad input => " + value);

    if (val < 0)
        throw std::runtime_error("Error: not a positive number.");
    
    if (val > 1000.0)
        throw std::runtime_error("Error: too large a number.");
}

static void verifyDbRate(const std::string &value) {
    if (value.empty())
        throw std::runtime_error("Error: bad database entry");

    char* endptr;
    double val = std::strtod(value.c_str(), &endptr);

    if (*endptr != '\0')
        throw std::runtime_error("Error: bad database entry");

    if (val < 0)
        throw std::runtime_error("Error: bad database entry");
}

void BitcoinExchange::fetchData(){
    std::ifstream file(CSV);
    if (!file.is_open())
        throw std::runtime_error("Error: could not open file.");
    
    std::string line;
    std::string key;
    std::string value;

    if (!std::getline(file, line))
        throw std::runtime_error("Error: could not open file.");
    if (line != "date,exchange_rate")
        throw std::runtime_error("Error: bad data header");
    
    while (std::getline(file, line)){
        std::stringstream ss(line); 
        std::getline(ss, key, ',');
        std::getline(ss, value, ',');
        verifyDate(key);
        verifyDbRate(value);
        data[key] = std::strtod(value.c_str(), NULL);
    }
}

void BitcoinExchange::getRates(char *av){
    std::ifstream file(av);
    if (!file.is_open())
        throw std::runtime_error("Error: could not open file.");
    std::string line;
    std::string key;
    std::string value;

    std::getline(file, line);
    
    while (std::getline(file, line)){
        try{
            if (line.empty())
                continue;
            if (line.find('|') == std::string::npos)
                throw std::runtime_error("Error: bad input => " + line);
            std::stringstream ss(line); 
            std::getline(ss, key, '|');
            std::getline(ss, value, '|');

            if (key.empty() || key.empty())
                throw std::runtime_error("Error: bad input");

            if (key[key.length() - 1] != ' ')
                throw std::runtime_error("Error: bad input => " + key);
            else
                key.erase(key.length() - 1);

            if (value[0] != ' ')
                throw std::runtime_error("Error: bad input => " + value);
            else
                value.erase(0, 1);
            verifyDate(key);
            verifyValue(value);
            std::map<std::string, double>::iterator iter = data.lower_bound(key);
            double v;
            if (iter != data.end() && iter->first == key)
                v = std::strtod(value.c_str(), NULL) * iter->second;
            else if (iter != data.begin())
                v = std::strtod(value.c_str(), NULL) * (--iter)->second;
            else
                throw std::runtime_error("Error: date too old => " + key);
            std::cout << key << " => " << value << " = " << v << '\n';
        }catch(std::exception &e){
            std::cout << e.what() << '\n';
        }
    }
}

BitcoinExchange::BitcoinExchange(){
}

BitcoinExchange::BitcoinExchange(char *av){
    fetchData();

    getRates(av);
}

BitcoinExchange::BitcoinExchange(const BitcoinExchange &other) : data(other.data) {
}

BitcoinExchange &BitcoinExchange::operator=(const BitcoinExchange &other) {
    if (this != &other) {
        data = other.data;
    }
    return *this;
}

BitcoinExchange::~BitcoinExchange() {
}