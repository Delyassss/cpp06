#include "Data.hpp"

Data::Data() : _info("default info")
{
}

Data::Data(const std::string& info) : _info(info)
{

}

Data::Data(const Data& other) : _info(other._info)
{
}


Data& Data::operator=(const Data& other)
{
    if (this != &other)
    {
        _info = other._info;
    }
    return *this;
}

Data::~Data()
{
}

std::string Data::getInfo() const
{
    return _info;
}