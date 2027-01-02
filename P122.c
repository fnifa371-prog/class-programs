#include <stdio.h>

int isArmstrong(int n)
{
    int temp = n, rem, sum = 0;
    while(temp != 0)
    {
        rem = temp % 10;
        sum = sum + rem * rem * rem;
        temp = temp / 10;
    }
    return n == sum;
}

int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if(isArmstrong(n))
        printf("Armstrong");
    else
        printf("Not Armstrong");
    return 0;
}
