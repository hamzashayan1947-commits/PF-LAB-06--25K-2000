/*Write a C program to calculate the factorial of a number. Your program should ask the user to
enter the sum of your last two digits of your student ID as integer and then calculate and print
its factorial. (Note: Factorial of 0 is 1).*/
#include <stdio.h>

int main()
{
    int id, snd_last, last, sum, i, fact_of_sum = 1;
    printf("Enter your student id : ");
    scanf("%d", &id);
    snd_last = (id / 10) % 10;
    last = id % 10;
    printf("student id :%d\n", id);
    printf("second last digit :%d\n", snd_last);
    printf("last digit :%d\n", last);
    sum = snd_last + last;
    printf("sum :%d\n", sum);
    if (sum == 0 || sum == 1)
    {
        printf("Factorial is 1 .\n");
    }
    else if (sum > 0)
    {
        for (i = 1; i <= sum; i++)
        {
            fact_of_sum = fact_of_sum * i;
        }
        printf("Factorial of %d is %d",sum , fact_of_sum);
    }
    else
    {
        printf("Invalid input\n");
    }

    return 0;
}
