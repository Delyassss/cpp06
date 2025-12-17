#ifndef SCALARCONVERTER_HPP
#define SCALARCONVERTER_HPP

#include <string>
#include <iostream>
#include <climits>
#include <cstdlib>
#include <cmath>
#include <limits>
#include <cfloat>

enum TYPES
{
    T_INT,
    T_FLOAT,
    T_DOUBLE,
    T_CHAR,
    T_SOMETHING
};

class ScalarConverter
{
    private :
        ScalarConverter();
        ~ScalarConverter();
        ScalarConverter(ScalarConverter const &src);
        ScalarConverter	&operator=(ScalarConverter const &rhs);
    public :
    static void convert(std::string &input);
        
    };
    
    TYPES input_type(std::string &input);
    int isChar(std::string &literal);
    int isInt(std::string &literal);
    int isFloat(std::string &literal);
    int isDouble(std::string &literal);
    void printDouble(std::string &input);
    void printFloat(std::string &input);
    void printInt(std::string &input);
    void printSomething(std::string &input);
    void printChar(std::string &input);

#endif