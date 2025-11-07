#include <stdio.h>

int main()
{
    int n,sum=0; 
    printf("Enter a number (n):",n);
    scanf("%d",&n);
    sum = (n * (n + 1)) / 2;
    printf("the sum of n number is:%d",sum);
    return 0;
}
