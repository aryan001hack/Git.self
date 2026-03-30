//Program to find factorial of a number
#include<stdio.h>
int main()
{
    int i, fact=1, n;
    printf("Enter your your number :");
    scanf("%d",&n);
    for(i=1; i<=n;i++)
    {
        
        fact=i*fact;
    }
        printf("Factorial =%d", fact);
return 0;
    
}