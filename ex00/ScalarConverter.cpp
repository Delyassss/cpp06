#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter()
{
}
ScalarConverter::~ScalarConverter()
{
}
ScalarConverter::ScalarConverter(ScalarConverter const &src)
{
    *this = src;
}
ScalarConverter	&ScalarConverter::operator=(ScalarConverter const &rhs)
{
	(void)rhs;
	return *this;
}
TYPES input_type(std::string &input)
{
    if (isChar(input))
        return T_CHAR;
    else if (isInt(input))
        return T_INT;
    else if (isFloat(input))
        return T_FLOAT;
    else if (isDouble(input))
        return T_DOUBLE;
    else
        return T_SOMETHING;
}

int isChar(std::string &literal)
{
    if (literal.length() == 1 && !isdigit(literal[0]) && isprint(literal[0]))
        return 1;
    return 0;
}

int isInt(std::string &literal)
{
    if (literal.length() == 1 && isdigit(literal[0]))
     return 1;

    size_t i = 0;
    if (literal[i] == '+' || literal[i] == '-')
            i++;

    for (; i < literal.length(); i++)
    {
        if (!isdigit(literal[i]))
        {
            return 0;
        }
    }
    return 1;
}

int isFloat(std::string &literal)
{
    if (literal.length() == 1 || literal[literal.length() - 1] != 'f')
        return 0;
    size_t i = 0;
    if (literal[i] == '+' || literal[i] == '-')
            i++;
    int  point = 0;
    for ( ; i < literal.length() - 1; i++)
    {
        if (literal[i] == '.')
            point++;
        if (point > 1)
            return 0;
        if (literal[i] != '.' && !isdigit(literal[i]))
            return (0);
    }
    return 1;    
}

int isDouble(std::string &literal)
{
    if (literal.length() == 1)
        return 0; 
    size_t i = 0;
    if (literal[i] == '+' || literal[i] == '-')
            i++;
    int  point = 0;
    for (; i < literal.length(); i++)
    {
        if (literal[i] == '.')
            point++;
        if (point > 1)
            return 0;
        if (literal[i] != '.' && !isdigit(literal[i]))
            return (0);
    }
    return 1; 
}

void printChar(std::string &input)
{
    if (!isprint(input[0]))
        std::cout << "char: Non displayable" << std::endl;
    else
        std::cout << "char: '" << input[0] << "'" << std::endl;
    std::cout << "int: " << static_cast<int>(input[0]) << std::endl;
    std::cout << "float: " << static_cast<float>(input[0]) << ".0f" << std::endl;
    std::cout << "double: " << static_cast<double>(input[0]) << ".0" << std::endl;
}

void printDouble(std::string &input)
{
    double stdd = std::atof(input.c_str());

    if (stdd < 0 || stdd > 127)
        std::cout << "char: impossible" << std::endl;
    else
    {
        if (isprint(static_cast<char>(stdd)))
         std::cout << "char: '" << static_cast<char>(stdd) << "'" << std::endl;
        else
         std::cout << "char: Non displayable" << std::endl;
    }

/*                                    int                                          */
    if (stdd < static_cast<double>(INT_MIN) || stdd > static_cast<double>(INT_MAX))
        std::cout << "int: impossible" << std::endl;
    else
        std::cout << "int: " << static_cast<int>(stdd) << std::endl;

/*                                    float                                        */
    if (static_cast<float>(stdd) < -FLT_MAX || static_cast<float>(stdd) > FLT_MAX)
        std::cout << "float: impossible" << std::endl;
    else
    {
        std::cout << "float: " << static_cast<float>(stdd);
        if (stdd < 1000000.0 && stdd > -1000000.0)
        {
            if (stdd == floor(stdd))
                std::cout << ".0";
        }
        std::cout << "f" << std::endl;
    }

/*                                    double                                       */
    if (stdd < -DBL_MAX ||  stdd > DBL_MAX)
        std::cout << "double: impossible" << std::endl;
    else
    {
        std::cout << "double: " << stdd;
        if (stdd == floor(stdd))
            std::cout << ".0";
        std::cout << std::endl;
    }
}

void printFloat(std::string &input)
{
    double stdd = std::atof(input.c_str());
    
    if (stdd < 0 || stdd > 127)
    std::cout << "char: impossible" << std::endl;
    else
    {
        if (isprint(static_cast<char>(stdd)))
        std::cout << "char: '" << static_cast<char>(stdd) << "'" << std::endl;
        else
        std::cout << "char: Non displayable" << std::endl;
    }
/*                                    int                                          */
    if (stdd < static_cast<double>(INT_MIN) || stdd > static_cast<double>(INT_MAX))
        std::cout << "int: impossible" << std::endl;
    else
        std::cout << "int: " << static_cast<int>(stdd) << std::endl;

/*                                    float                                        */
    if (stdd < static_cast<double>(-FLT_MAX) || stdd > static_cast<double>(FLT_MAX))
        std::cout << "float: impossible" << std::endl;
    else
    {
        std::cout << "float: " << stdd;
        if (stdd < 1000000.0 && stdd > -1000000.0)
        {
            if (stdd == floor(stdd))
                std::cout << ".0" ;
        }
        std::cout << "f" << std::endl;
    }
/*                                    double                                       */
    if (static_cast<double>(stdd) < -DBL_MAX || static_cast<double>(stdd) > DBL_MAX)
        std::cout << "double: impossible" << std::endl;
    else
    {
        std::cout << "double: " << static_cast<double>(stdd);
        if (stdd < 1000000.0 && stdd > -1000000.0)
        {
            if (stdd == floor(stdd))
                std::cout << ".0";
        }
        std::cout << std::endl;
    }
}

void printInt(std::string &input)
{
    double stdd = std::atol(input.c_str());

    if (stdd < 0 || stdd > 127)
        std::cout << "char: impossible" << std::endl;
    else
    {
        if (isprint(static_cast<char>(stdd)))
            std::cout << "char: '" << static_cast<char>(stdd) << "'" << std::endl;
        else
            std::cout << "char: Non displayable" << std::endl;
    }
/*                                    int                                          */
    if (stdd < static_cast<double>(INT_MIN) || stdd > static_cast<double>(INT_MAX))
        std::cout << "int: impossible" << std::endl;
    else
        std::cout << "int: " << static_cast<int>(stdd)<< std::endl;

/*                                    float                                        */
    std::cout << "float: " << static_cast<float>(stdd);
        if (stdd < 1000000.0 && stdd > -1000000.0)
            std::cout << ".0";
    std::cout << "f" << std::endl;

/*                                    double                                       */
    std::cout << "double: " << static_cast<double>(stdd);
        if (stdd < 1000000.0 && stdd > -1000000.0)
            std::cout << ".0";
        std::cout << std::endl;
}

void printSomething(std::string &input)
{
    if (input == "nan" || input == "nanf")
    {
        std::cout << "char: impossible" << std::endl;
        std::cout << "int: impossible" << std::endl;
        std::cout << "float: nanf" << std::endl;
        std::cout << "double: nan" << std::endl;
    }
    else if (input == "-inf" || input == "-inff")
    {
        std::cout << "char: impossible" << std::endl;
        std::cout << "int: impossible" << std::endl;
        std::cout << "float: -inff" << std::endl;
        std::cout << "double: -inf" << std::endl;
    }
    else if (input == "+inf" || input == "+inff" || input == "inff" || input == "inf")
    {
        std::cout << "char: impossible" << std::endl;
        std::cout << "int: impossible" << std::endl;
        std::cout << "float: +inff" << std::endl;
        std::cout << "double: +inf" << std::endl;
    }
    else
    {
        std::cout << "char: impossible" << std::endl;
        std::cout << "int: impossible" << std::endl;
        std::cout << "float: impossible" << std::endl;
        std::cout << "double: impossible" << std::endl;
    }
}

void ScalarConverter::convert(std::string &input)
{  
   TYPES tp = input_type(input);
   switch (tp)
   {
    case T_CHAR :
        printChar(input);
    break;
    case T_DOUBLE :
        printDouble(input);
    break;
    case T_FLOAT:
        printFloat(input);
    break;
    case T_INT :
        printInt(input);
    break;
    case T_SOMETHING :
        printSomething(input);
    break;
   }
}