#include <iostream>
#include <syncstream>
#include <thread>

void functionB()
{
    std::osyncstream(std::cout) << "Hello from functionB - "
                               << std::this_thread::get_id() << '\n';
}

void test()
{
    std::osyncstream(std::cout) << "Hello from test - "
                               << std::this_thread::get_id() << '\n';
}

void functionA()
{
    std::osyncstream(std::cout) << "Hello from functionA - "
                               << std::this_thread::get_id() << '\n';

    std::thread threadC(test);
    threadC.join();
}

void run()
{
    std::thread threadA(functionA);
    std::thread threadB(functionB);

    threadA.join();
    threadB.join();
}

int main()
{
    run();
}
