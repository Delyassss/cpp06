#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

Base * generate(void)
{
    int choice = rand() % 3;
    if (choice == 0)
    {
        return new A();
    }
    else if (choice == 1)
    {
        return new B();
    }
    else
    {
        return new C();
    }
}

void identify(Base* p)
{
    if (dynamic_cast<A *>(p) != NULL)
    {
        std::cout << "A" << std::endl;
    }
    else if (dynamic_cast<B *>(p) != NULL)
    {
        std::cout << "B" << std::endl;
    }
    else if (dynamic_cast<C *>(p) != NULL)
    {
        std::cout << "C" << std::endl;
    }
    else
    {
        std::cout << "Dynamic cast failed" << std::endl;
    }
}

void identify(Base& p) // we know ref cant be null so imagine if dynamic return NULL ??? booom you get an exeption 
{
    try
    {
        A &a = dynamic_cast<A &>(p);
        (void)a;
        std::cout << "A" << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << e.what() << std::endl;
        try 
        {
            B &b = dynamic_cast<B &>(p);
            (void)b;
            std::cout << "B" << std::endl;
        }
        catch (std::exception &e)
        {
            std::cout << e.what() << std::endl;
            try 
            {
                C &c = dynamic_cast<C &>(p);
                (void)c;
                std::cout << "C" << std::endl;
            }
            catch (std::exception &e)
            {
                std::cout << e.what() << std::endl;
            }
        }
    }
}