#include <stdio.h>

int main()
{
    double a;
    printf("enter any number=");
    scanf("%lf",&a);
    if(a>5){
        printf("the Number(%.2lf) is greater than 5",a);
    }
    else{
        printf("the Number(%.2lf) is lesser than 5",a);
    }
    
    return 0;
}