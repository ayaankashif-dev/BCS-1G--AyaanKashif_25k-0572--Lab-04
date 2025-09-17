#include<stdio.h>

int main()
{
    int time;
    float total=8;
    float discount;
    printf("Enter currrent time between(0-23) = ");
    scanf("%d",&time);
    if (time>=11 && time<=14)
    {
        discount=total*0.10;
        total=total-discount;
        printf("You get 10%% discount \n ");
    }
    printf("Your total cost is %f",total);
    

    return 0;
}