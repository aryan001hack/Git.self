
#include<stdio.h>
int square(int a)
{
     printf("Enter your your number :");
    scanf("%d",&a);
    return a*a;
}
int main()
{
    int r=square(9);
    printf("%d",r);
    return 0;
}