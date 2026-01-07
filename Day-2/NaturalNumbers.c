#include <stdio.h>

int main()
{
    int N;

    printf("Enter the number: ");
    scanf("%d", &N);

    if (N <= 0)
    {
        printf("Please enter a natural number (greater than 0)");
        return 0;
    }

    for (int i = 1; i <= N; i++)
    {
        printf("%d\n", i);
    }

    return 0;
}
