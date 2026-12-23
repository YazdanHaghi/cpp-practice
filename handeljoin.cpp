#include <exception>
#include <iostream>
#include <stdexcept>
#include <thread>

void foo()
{
}

void other_operations()
{
    std::cout << "This is the other operation.\n";
    throw std::runtime_error("This is a runtime error.");
}

void run()
{
    std::thread foo_thread(foo);

    try
    {
        other_operations();
    }
    catch (const std::exception& error)
    {
        std::cerr << "Caught exception: " << error.what() << '\n';
    }

    foo_thread.join();
}

int main()
{
    run();
    return 0;
}