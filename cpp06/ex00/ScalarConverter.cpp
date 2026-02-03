#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter(){
}

ScalarConverter::ScalarConverter(const ScalarConverter &other){
	(void)other
}

ScalarConverter &ScalarConverter::operator=(const ScalarConverter &other){
	(void)other;
	return (*this);
}

ScalarConverter::~ScalarConverter(){
}

static bool willPrintScientific(double d) {
    double abs_d = std::abs(d);

    if (d == 0.0) return false;

    if (abs_d >= 1000000.0 || abs_d < 0.0001) {
        return true;
    }
    return false;
}

static bool handleInfs(const std::string &literal)
{
	if (literal == "-inff" || literal == "+inff" || literal == "nanf"
		|| literal == "-inf" || literal == "+inf" || literal == "nan")
	{
		std::cout << "char: impossible\n";
		std::cout << "int: impossible\n";
		if (literal == "-inff" || literal == "+inff" || literal == "nanf")
			std::cout << "float: " << literal << "\n";
		else
			std::cout << "float: " << literal + 'f' << "\n";
		if (literal == "-inf" || literal == "+inf" || literal == "nan")
			std::cout << "double: " << literal << "\n";
		else
			std::cout << "double: " << literal.substr(0, literal.length() - 1) << "\n";
		return 1;
	}
	return (0);
}

static bool handlechar(const std::string &literal){
	char c;

	if (literal.empty()){
		std::cout << "char: impossible\n";
        std::cout << "int: impossible\n";
        std::cout << "float: impossible\n";
        std::cout << "double: impossible\n";
        return 1;
	}
	if (literal.length() == 1 && !std::isdigit(*(literal.c_str()))){
		c = *(literal.c_str());
		std::cout << "char: " << '\'' << c << '\'' << "\n";
		std::cout << "int: " << static_cast<int>(c) << "\n";
		std::cout << "float: " << static_cast<float>(c) << ".0f" <<"\n";
		std::cout << "double: " << static_cast<double>(c) << ".0\n";
		return 1;
	}
	return 0;
}

static int notint(const std::string &literal){
	size_t i = 0;

	if (literal[0] == '+' || literal[0] == '-')
		i++;
	while (literal[i])
	{
		if (!std::isdigit(literal[i]))
			return 1;
		i++;
	}
	return 0;
}

static bool handleint(const std::string &literal){
    int i;
    double helper;

	helper = std::strtod(literal.c_str(), NULL);

	if (notint(literal))
		return 0;
	if (helper > INT_MAX || helper < INT_MIN)
		return 0;
	i = std::atoi(literal.c_str());
	if (i < 32 || i > 126)
	{
		if (i >= -128 && i <= 127)
			std::cout << "char: Non displayable\n";
		else
			std::cout << "char: impossible\n";
	}
	else 
		std::cout << "char: " << '\'' << static_cast<char>(i) << '\'' << "\n";
	std::cout << "int: " << i << "\n";
	std::cout << "float: " << static_cast<float>(i);
	if (!willPrintScientific(i))
		std::cout << ".0";
	std::cout << "f\n";
	std::cout << "double: " << static_cast<double>(i);
	if (!willPrintScientific(i))
		std::cout << ".0";
	std::cout << "\n";
	return 1;
}

static bool handlefloat(const std::string &literal){
	float f;
	double helper;
	char *helper_ptr;

	helper = std::strtod(literal.c_str(), &helper_ptr);

	if (*helper_ptr != 'f')
		return 0;
	if (*helper_ptr != '\0' &&(
			!(*helper_ptr == 'f' && !*(helper_ptr + 1) && notint(literal.substr(0, literal.length() - 1)))
			|| helper > FLT_MAX || helper < -FLT_MAX))
	{
		std::cout << "char: impossible\n";
		std::cout << "int: impossible\n";
		std::cout << "float: impossible\n";
		std::cout << "double: impossible\n";
		return 1;
	}
	f = std::atof(literal.c_str());
	if (f < 32 || f > 126)
	{
		if (f >= -128 && f <= 127)
			std::cout << "char: Non displayable\n";
		else
			std::cout << "char: impossible\n";
	}
	else 
		std::cout << "char: " << '\'' << static_cast<char>(f) << '\'' << "\n";
	if (helper > INT_MAX || helper < INT_MIN)
		std::cout << "int: impossible\n";
	else
		std::cout << "int: " << static_cast<int>(f) << "\n";

	std::cout << "float: " << f;
    if (f - std::floor(f) == 0 && !willPrintScientific(f))
        std::cout << ".0";
    std::cout << "f\n";

    std::cout << "double: " << static_cast<double>(f);
    if (f - std::floor(f) == 0 && !willPrintScientific(f))
        std::cout << ".0";
    std::cout << "\n";
	return 1;
}

static void handledouble(const std::string &literal){
	double d;
	char *helper_ptr;

	errno = 0;
	d = std::strtod(literal.c_str(), &helper_ptr);
	if (((d == HUGE_VAL || d == -HUGE_VAL) && errno == ERANGE) || *helper_ptr)
	{
		std::cout << "char: impossible\n";
		std::cout << "int: impossible\n";
		std::cout << "float: impossible\n";
		std::cout << "double: impossible\n";
		return ;
	}
	if (d < 32 || d > 126)
	{
		if (d >= -128 && d <= 127)
			std::cout << "char: Non displayable\n";
		else
			std::cout << "char: impossible\n";
	}
	else 
		std::cout << "char: " << '\'' << static_cast<char>(d) << '\'' << "\n";
	if (d > INT_MAX || d < INT_MIN)
		std::cout << "int: impossible\n";
	else
		std::cout << "int: " << static_cast<int>(d) << "\n";
	if (d > FLT_MAX || d < -FLT_MAX)
		std::cout << "float: impossible\n";
	else
	{
		std::cout << "float: " << static_cast<float>(d);
    	if (d - std::floor(d) == 0 && !willPrintScientific(d))
    	    std::cout << ".0";
    	std::cout << "f\n";
	}

	std::cout << "double: " << d;
    if (d - std::floor(d) == 0 && !willPrintScientific(d))
        std::cout << ".0";
    std::cout << "\n";
}

void ScalarConverter::convert(const std::string &literal){
	
	if (handleInfs(literal))
		return ;
	if (handlechar(literal))
		return ;
	if (handleint(literal))
		return ;
	if (handlefloat(literal))
		return ;
	handledouble(literal);
}