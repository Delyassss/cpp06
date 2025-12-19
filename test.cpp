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
    //a->c();
    //std::cout << b.y; // Undefined behavior, as A and B are not related.
    delete a;

    float myFloat = 42.5f;
    // 1. static_cast fails: "Float* and char* are not compatible."
    // char* rawBytes = static_cast<char*>(&myFloat); // ERROR

    // 2. reinterpret_cast works: "Treat these 4 bytes as a char array."
    char* rawBytes = reinterpret_cast<char*>(&myFloat);

    // Now you can print the raw bytes of the float!
    for (int i = 0; i < sizeof(float); i++)
    std::cout << std::hex <<  (int)rawBytes[i] << std::endl;
    // Output: 0 0 2a 42 (Little Endian for 42.5)

    std::string s = "2147483648";
    double r = atof(s.c_str());
    float d = static_cast<float>(r);
    printf("%f\n", d);
    std::cout << d << std::endl;
    return 0;

    
    

}