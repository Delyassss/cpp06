#include "Serializer.hpp"


Serializer::Serializer()
{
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



