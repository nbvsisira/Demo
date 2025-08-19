#include <iostream>
#include <chrono>
#include <ctime>
#include <iomanip>

int main() {
    // Get current time
    auto now = std::chrono::system_clock::now();
    std::time_t now_time = std::chrono::system_clock::to_time_t(now);
    std::tm* local_tm = std::localtime(&now_time);

    // Print Hello, World! with timestamp
    std::cout << "Hello, World! ";
    std::cout << std::put_time(local_tm, "%H:%M:%S") << std::endl;
    return 0;
}