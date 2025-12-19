#include "Serializer.hpp"

int main()
{
    try
    {
        Data *d = new Data("earth is flat");
        uintptr_t a = Serializer::serialize(d);
        Data *b = Serializer::deserialize(a);

        
        if (d == NULL || b == NULL || a == 0)
        {
            if (d)
                delete d;
            throw ("Null detected\n");
        }
        if (d == b && (d->getInfo() == b->getInfo()))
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
    catch (const char *e)
    {
        std::cout << e << std::endl;
    }
}