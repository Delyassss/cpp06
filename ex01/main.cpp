#include "Serializer.hpp"

int main()
{
    Data *d = new Data("earth is flat");

    uintptr_t a = Serializer::serialize(d);
    Data *b = Serializer::deserialize(a);

    if (d->getInfo() == b->getInfo())
    {
        std::cout << "it works!!!" << std::endl;
        std::cout << "d info : " << d->getInfo() << std::endl;
        std::cout << "b info : " << b->getInfo() << std::endl;
    }
    else
    {
        std::cout << "it doesn't work!!!" << std::endl;
    }
    delete d;

}