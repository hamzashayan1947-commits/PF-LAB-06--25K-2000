/*Write a C program to find numbers divisible by both 2nd last and last digit of your student ID.
Your program should find and print the first 10 positive integers that are divisible by both 2nd
last and last digit of your student ID.*/
#include <stdio.h>

int main()
{
    int id, snd_last, last;
    printf("Enter your student id : ");
    scanf("%d", &id);
    snd_last = (id / 10) % 10;
    last = id % 10;
    printf("student id :%d\n", id);
    printf("second last digit :%d\n", snd_last);
    printf("last digit :%d\n", last);
    printf("First 10 positive integers that are divisible by %d and %d\n", snd_last, last);
    if (snd_last > 0 && last > 0)
    {
        int count = 0, num = 1;
        while (count < 10)
        {
            if (num % snd_last == 0 && num % last == 0)
            {
                printf("%d \n", num);
                count++;
            }
            num++;
        }
    }
    else{
        printf("No digits divisible by both because digit is zero .\n");
    }

    return 0;
}
