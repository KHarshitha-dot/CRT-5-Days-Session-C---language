#include<stdio.h>
int main()
{
    int N;
    printf("Enter the number: ");
    scanf("%d",&N);
    int OddSum = 0;
    for(int i = 1;i<N;i++)
    {
         if(i % 2 !=0)
         {
            OddSum = OddSum + i;
         }
    }
    printf("Sum of odd numbers = %d", OddSum);
  return 0;  
}