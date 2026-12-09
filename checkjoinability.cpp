#include <thread>
#include <iostream>

void test()
{
	std::printf("test \n");
}

void run()
{
	std::thread thread1(test);

	if (thread1.joinable())
	{
		std::printf("test is joinable \n");
	}
	else
	{
		std::printf("test is not joinable \n");
	}

	thread1.join();

	if (thread1.joinable())
	{
		std::printf("test is joinable \n");
	}
	else
	{
		std::printf("test is not joinable \n");
	}
}

int main()
{
	run();
	return 0;
}