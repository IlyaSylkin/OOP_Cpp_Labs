#include <iostream>
#include "include/count_days.h"
int main(){
    int Upspeed, Downspeed, Desiredheight;
    std::cout << "Enter Upspeed, Downspeed, Desiredheight: ";
    std::cin >>  Upspeed >> Downspeed >> Desiredheight;
    int days_have_passed = count_days(Upspeed, Downspeed, Desiredheight);
    std::cout << "Days have passed: " << days_have_passed<< std::endl;
    return 0;
}