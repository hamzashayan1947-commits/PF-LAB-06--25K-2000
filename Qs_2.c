#include <stdio.h>

int main(){
    int initial_price = 30000 , years = 0 , below = 15000 , a;
    while (below<initial_price)
    {
        a = initial_price * 0.10 ;
        initial_price = initial_price - a;
        years = years + 1 ;
        printf("After 10%% decrease , the value is %d \n" , initial_price);
    }
    printf("It took %d years for the price to fall below %d\n" , years , below);
    return 0;
}