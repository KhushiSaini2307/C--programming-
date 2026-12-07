
#include <stdio.h>

int main()
{
    int a[100], b[100], c[200];
    int n1, n2, i, j;

    printf("Enter size of first array: ");
    scanf("%d", &n1);

    printf("Enter first array elements:\n");
    for(i = 0; i < n1; i++)
    {
        scanf("%d", &a[i]);
        c[i] = a[i];
    }

    printf("Enter size of second array: ");
    scanf("%d", &n2);

    printf("Enter second array elements:\n");
    for(j = 0; j < n2; j++)
    {
        scanf("%d", &b[j]);
        c[n1 + j] = b[j];
    }

    printf("Merged array is:\n");
    for(i = 0; i < n1 + n2; i++)
    {
        printf("%d ", c[i]);
    }

    return 0;
}
