#include<stdio.h>
int main()
{
     int num;
     printf("Enter the number: ");
     scanf("%d",&num);
     int prime = 1 ;
     if(num<0)
     {
       prime = 0;
     }
     for(int i = 2;i<num;i++)
     {
        if(num % i == 0)
             prime = 0;
             break;
     }
 if(prime)
 {
     printf("it is prime number");
 }
 else
 {
     printf("it is not a prime number");
 }
} 
