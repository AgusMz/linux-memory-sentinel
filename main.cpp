#include <iostream>     // std::cout
#include <thread>       // std::this_thread
#include <chrono>       // std::chrono

#include "memory_checker.h"

int main()
{
    while (true) {
        std::system("clear");
        check_memory("/proc/meminfo");
        std::cout << std::flush;
        std::this_thread::sleep_for(std::chrono::seconds(2));
    }

    return 0;
}