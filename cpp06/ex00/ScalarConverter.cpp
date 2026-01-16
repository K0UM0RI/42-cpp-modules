#include "ScalarConverter.hpp"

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
void ScalarConverter::convert(const std::string &literal){
    char c;
    int i;
    float f;
    double d;

	if (handleInfs(literal))
		return ;
	if (literal.length() == 1 && !std::isdigit(*(literal.c_str()))){
		c = *(literal.c_str());
		i = c;
		f = c;
		d = c;
		std::cout << "char: " << '\'' << c << '\'' << "\n";
		std::cout << "int: " << i << "\n";
		std::cout << "float: " << std::fixed << std::setprecision(1) << f << 'f' <<"\n";
		std::cout << "double: " << d << "\n";
		return;
	}
	else{
		char *k;
		errno = 0;
		d = std::strtod(literal.c_str(), &k);
		if (((d == HUGE_VAL || d == -HUGE_VAL) && errno == ERANGE) || (*k != '\0' && !(*k == 'f' && !*(k + 1))))
		{
			std::cout << "char: impossible\n";
			std::cout << "int: impossible\n";
			std::cout << "float: impossible\n";
			std::cout << "double: impossible\n";
			return ;
		}
		if (d > FLT_MAX || d < -FLT_MAX)
		{
			std::cout << "char: impossible\n";
			std::cout << "int: impossible\n";
			std::cout << "float: impossible\n";
			std::cout << "double: " << d << "\n";
			return ;
		}
		f = d;
		if (d > INT_MAX || d < INT_MIN)
		{
			std::cout << "char: impossible\n";
			std::cout << "int: impossible\n";
			std::cout << "float: " << std::fixed << std::setprecision(1) << f << 'f' <<"\n";
			std::cout << "double: " << d << "\n";
			return ;
		}
		i = d;
		if (d < 32 || d > 126)
		{
			if (d >= -128 && d <= 127)
				std::cout << "char: Non displayable\n";
			else
				std::cout << "char: impossible\n";
			std::cout << "int: " << i << "\n";
			std::cout << "float: "  << std::fixed << std::setprecision(1) << f << 'f' <<"\n";
			std::cout << "double: " << d << "\n";
			return ;
		}
		c = static_cast<char>(d);
		std::cout << "char: " << '\'' << c << '\'' << "\n";
		std::cout << "int: " << i << "\n";
		std::cout << "float: " << std::fixed << std::setprecision(1) << f << 'f' <<"\n";
		std::cout << "double: " << d << "\n";
	}
}