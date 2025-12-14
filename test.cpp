#include <iostream>

class A {
public:
    int x;
    virtual void pt()
    {
        std::cout << "Ana f A" << std::endl;
    }
};

class B : public A{
public:
    double y;
    void pt ()
    {
        std::cout << "Ana f B" << std::endl;
    }
    void c()
    {
        std::cout << "Ana f B wlakim machi f pt" << std::endl;
    }
};

int main() {
    // A a;
    // a.x = 10;

    // Reinterpret object of type A as type B
    //B b = reinterpret_cast<B >( a); // Dangerous!

    A *a = new B();
    a->pt();
    a->c();
    

    //std::cout << b.y; // Undefined behavior, as A and B are not related.
}