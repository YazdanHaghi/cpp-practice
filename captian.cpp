#include <iostream>
#include <syncstream>
#include <thread>
#include <vector>

void fullspeed()
{
    std::osyncstream(std::cout) << "Engine crew: full speed ahead\n";
}

void stopengine()
{
    std::osyncstream(std::cout) << "Engine crew: engine stopped\n";
}

void clean()
{
    std::osyncstream(std::cout) << "Cleaning crew: cleaning complete\n";
}

int main()
{
    std::vector<std::jthread> cleaners;
    int order = 0;

    while (std::cin >> order)
    {
        if (order == 100)
        {
            break;
        }

        if (order == 1)
        {
            cleaners.emplace_back(clean);
        }
        else if (order == 2)
        {
            std::thread engine(fullspeed);
            engine.join();
        }
        else if (order == 3)
        {
            std::thread engine(stopengine);
            engine.join();
        }
        else
        {
            std::osyncstream(std::cout) << "Invalid order\n";
        }
    }

    return 0;
}