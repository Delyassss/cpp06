#ifndef DATA_HPP
#define DATA_HPP

#include <string>
#include <iostream>

class Data
{
    private :
        std::string  _info;
    public :
        Data();
        Data(const std::string& info);
        Data(const Data& other);
        Data& operator=(const Data& other);
        ~Data();

        std::string getInfo() const;
};
#endif