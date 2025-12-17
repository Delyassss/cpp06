#include "utils.hpp"
#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

int main()
{
    srand(time(NULL));
    Base *b = generate();
    identify(b);
    identify(*b);
    delete b;
}