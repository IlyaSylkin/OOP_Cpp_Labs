#include "../include/count_days.h"
int count_days(int Upspeed, int Downspeed, int Desiredheight){
    if  (Upspeed <= Downspeed){
        return -1;
    }
    else if (Desiredheight < 0 || Upspeed < 0 || Downspeed < 0)
    {
        return -1;
    }
    
    int current_height = 0;
    int current_time = 1;
    int days_have_passed = 0;
    
    while (current_height < Desiredheight)
    {
        if (current_time == 1){
            current_height += Upspeed;
            current_time -= 1;
            days_have_passed +=1;
       }
       else{
            current_height -= Downspeed;
            current_time += 1;
       }
    }
    return days_have_passed;
}