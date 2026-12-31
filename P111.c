#include <stdio.h>

void selectionSort(int *p, int n)
{
    int i, j, min, temp;
    for(i = 0; i < n - 1; i++)
    {
        min = i;
        for(j = i + 1; j < n; j++)
        {
            if(*(p + j) < *(p + min))
            {
                min = j;
            }
        }
        temp = *(p + i);
        *(p + i) = *(p + min);
        *(p + min) = temp;
    }
}

int main()
{
    int a[100], n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    selectionSort(a, n);

    printf("Sorted array in ascending order:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", *(a + i));
    }

    return 0;
}
