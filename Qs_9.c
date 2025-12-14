#include <stdio.h>

int main()
{
    int inv_id = 0, id, i, digit;
    printf("Enter your student id : ");
    scanf("%d", &id);
    if (id > 999 && id < 10000)
    {
        for (i = 0; i < 4; i++)
        {
            digit = id % 10;
            inv_id = inv_id * 10 + digit;
            id = id / 10;
        }
        printf("%d", inv_id);
    }
    else
    {
        printf("Invalid id.\n");
    }
    return 0;
}
