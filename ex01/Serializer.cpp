#include "Serializer.hpp"


Serializer::Serializer()
{
}

Serializer::Serializer(Serializer const &other)
{
	*this = other;
}


Serializer &Serializer::operator=(Serializer const &other)
{
    (void)other;
	return (*this);
}
Serializer::~Serializer()
{
}

uintptr_t Serializer::serialize(Data *ptr)
{
    uintptr_t ptrasinteger = reinterpret_cast<uintptr_t> (ptr);
    return ptrasinteger;
}

Data *Serializer::deserialize(uintptr_t raw)
{
    return (reinterpret_cast<Data *>(raw));
}



