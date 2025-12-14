#ifndef SCALARCONVERTER_HPP
#define SCALARCONVERTER_HPP

#include <string>
#include <iostream>
#include <climits>
#include <cstdlib>
#include <cmath>
#include <limits>
#include <cfloat>

#define FLOAT_MIN std::numeric_limits<float>::min()
#define FLOAT_MAX std::numeric_limits<float>::max()
#define MIN_DOUBLE std::numeric_limits<double>::min()
#define MAX_DOUBLE std::numeric_limits<double>::max()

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