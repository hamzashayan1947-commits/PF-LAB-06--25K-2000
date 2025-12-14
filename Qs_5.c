/*Write a C program to predict population growth. Town A has a population of 10,000 and grows
by 250 people per year. Town B has a population of 8,000 and grows by 400 people per year.
Your program should determine after how many years Town B will surpass Town A in
population and print the final populations of both towns for that year.*/
#include <stdio.h>

int main()
{
    int pop_town_a = 10000, pop_town_b = 8000, inc_a = 0, inc_b = 0, years = 0;
    while (pop_town_b < pop_town_a)
    {
        inc_a = pop_town_a + 250;
        pop_town_a = inc_a;
        
        inc_b = pop_town_b + 400;
        pop_town_b = inc_b;
        
        years = years + 1;
    }
    printf("Town B will surpass Town A in population in %d years.\n", years);
    printf("Final population of Town A = %d\n", pop_town_a);
    printf("Final population of Town B = %d\n", pop_town_b);

    return 0;
}
