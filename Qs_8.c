/*Write a C program to calculate the sum of the last 4 digits of your student ID. Your program
should ask the user to enter a positive integer and then calculate and print the sum of its
digits. For example, if the input is 2038, the output should be 13 (2+0+3+8).*/
#include <stdio.h>

int main()
{
    int id, snd_last, first, sum, second, last;
    printf("Enter your student id : ");
    scanf("%d", &id);
    snd_last = (id / 10) % 10;
    last = id % 10;
    first = (id / 1000);
    second = (id / 100) % 10;
    printf("student id :%d\n", id);
    if (id > 999 && id < 10000)
    {
        printf("First digit :%d\n", first);
        printf("Second digit :%d\n", second);
        printf("second last digit :%d\n", snd_last);
        printf("last digit :%d\n", last);
        sum = first + second + snd_last + last;
        printf("Sum of the digits of your student id is %d\n", sum);
    }
    else
    {
        printf("Invalid ID.\n");
    }
    return 0;
}
