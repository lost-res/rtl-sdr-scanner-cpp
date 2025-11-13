#include <time.h>
#include <iostream>

#include <chrono>
#include <string>


std::chrono::milliseconds getTime() { return std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::system_clock::now().time_since_epoch()); }

int main(){
    auto t = getTime();
    std::cout << t.count() << std::endl;
    return 0;
}