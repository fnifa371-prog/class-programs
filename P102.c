#include <stdio.h>

int main()
{
    int n, i, j, coef;
    
    printf("Enter number of rows: ");
    scanf("%d", &n);
    
    for(i = 0; i < n; i++)
    {
        coef = 1;
        
        for(j = 1; j <= n - i; j++)
        {
            printf("  ");
        }
        
        for(j = 0; j <= i; j++)
        {
            printf("%4d", coef);
            coef = coef * (i - j) / (j + 1);
        }
        printf("\n");
    }
    
    return 0;
}
