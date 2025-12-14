#include <stdio.h>

int main(){
    int initail_meters = 500 , final_meters = 2000 , a , days = 0  , total_distance = 500;
    while (initail_meters<=final_meters)
    {
        a = initail_meters * 0.05 ;
        initail_meters = initail_meters + a ;
        days = days + 1 ;
        total_distance = total_distance + initail_meters ;
    }
    printf("It will take %d days for the jogger to run at least 2 kilometers (2000 meters) in a single day.\n",days);
    printf("Total distance covered by the jogger from day 1 to day %d is %d \n" , days , total_distance);
    
    return 0;
}

