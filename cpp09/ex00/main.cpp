#include "BitcoinExchange.hpp"

void fetchData(std::map<std::string, double> &data){
    std::ifstream file("data.csv");
    if (!file.is_open())
        throw std::runtime_error("Error: could not open file.");
    
    std::string line;
    std::string key;
    std::string value;

    std::getline(file, line);
    
    while (std::getline(file, line)){
        std::stringstream ss(line); 
        std::getline(ss, key, ',');
        std::getline(ss, value, ',');
        data[key] = std::strtod(value.c_str(), NULL);
    }
}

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

    if (d > INT_MAX or d < INT_MIN)
        return 1;
        
    return 0;
}

void verifyDate(std::string &date){

    if (date.empty())
        throw std::runtime_error("Error: bad input => ");

    if (date[date.length() - 1] != ' ')
        throw std::runtime_error("Error: invalid format");
    else
        date.erase(date.length() - 1);

    std::stringstream ss(date);
    std::string yearStr, monthStr, dayStr;

    if (!std::getline(ss, yearStr, '-') || 
        !std::getline(ss, monthStr, '-') || 
        !std::getline(ss, dayStr))
        throw std::runtime_error("Error: missing element");

    if (notint(yearStr) || notint(monthStr) || notint(dayStr))
        throw std::runtime_error("Error: bad input => " + date);

    int year = std::atoi(yearStr.c_str());
    int month = std::atoi(monthStr.c_str());
    int day = std::atoi(dayStr.c_str());

    if (year < 2009)
        throw std::runtime_error("Error: year out of range => " + date);
    if (month < 1 || month > 12)
        throw std::runtime_error("Error: bad input => " + date);

    int daysInMonth[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    if ((year % 4 == 0) || (year % 400 == 0)) {
        daysInMonth[1] = 29;
    }

    if (day < 1 || day > daysInMonth[month - 1])
        throw std::runtime_error("Error: bad input => " + date);
}

void verifyValue(std::string &value) {


    if (value.empty())
        throw std::runtime_error("Error: bad input");

    if (value[0] != ' ')
        throw std::runtime_error("Error: invalid format");
    else
        value.erase(0, 1);

    char* endptr;
    double val = std::strtod(value.c_str(), &endptr);

    if (*endptr != '\0')
        throw std::runtime_error("Error: bad input => " + value);

    if (val < 0)
        throw std::runtime_error("Error: not a positive number.");
    
    if (val > 1000.0)
        throw std::runtime_error("Error: too large a number.");
}

void getRates(std::map<std::string, double> &data, char *av){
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
            std::stringstream ss(line); 
            std::getline(ss, key, '|');
            std::getline(ss, value, '|');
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
            std::cerr << e.what() << '\n';
        }
    }
}

int main(int ac, char **av)
{
    try{
        if (ac != 2)
            throw std::runtime_error("Error: could not open file.");
        std::map<std::string, double> data;
        fetchData(data);

        getRates(data, av[1]);
    }
    catch(std::exception &e){
        std::cerr << e.what() << '\n';
    }
}