#include <iostream>
#include "SharedPtr.h"

class Test
{
public:

    Test()
    {
        std::cout << "Test Constructor\n";
    }

    ~Test()
    {
        std::cout << "Test Destructor\n";
    }

    void show()
    {
        std::cout << "Hello from Test object\n";
    }
};

int main()
{
    SharedPtr<Test> p1(new Test());

    std::cout << "Ref count: " << p1.use_count() << std::endl;

    {
        SharedPtr<Test> p2 = p1;

        std::cout << "Ref count after copy: "
                  << p1.use_count() << std::endl;

        p2->show();
    }

    std::cout << "Ref count after scope: "
              << p1.use_count() << std::endl;

    return 0;
}
