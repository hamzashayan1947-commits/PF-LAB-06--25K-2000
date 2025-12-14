/*Write a C program to calculate compound interest. An initial investment of $1,000 is made
with a 5% annual interest rate, compounded annually. Your program should calculate and
print the total amount in the account at the end of each year for 10 years.*/
#include <stdio.h>

int main()
{
    int initial_investment = 1000, years = 1;
    float interest_rate = 0.05, compound_anually = 0, total_of_10yrs = 0, a;
    while (years <= 10)
    {
        a = initial_investment * interest_rate;
        compound_anually = initial_investment + a;
        total_of_10yrs = total_of_10yrs + compound_anually;
        initial_investment = compound_anually;
        printf("Total amount at the end of %d year is %.2f$\n", years, compound_anually);
        years = years + 1;
    }
    printf("Total after 10 years = %.2f$" , total_of_10yrs);

    return 0;
}