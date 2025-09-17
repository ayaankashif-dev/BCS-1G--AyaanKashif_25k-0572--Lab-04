#include<stdio.h>

int main()
{
    int total_amount=8;
    int crust_type;
     printf("Enter crust type 1=Regular crust(0$) , 2=Thin crust(1$) , 3=Stuffed crust(2$)=");
    scanf("%d",&crust_type);

    if (crust_type==1)
    {
       total_amount=total_amount+0;   
    }
    else if (crust_type==2)
    {
       total_amount=total_amount+1;
    }
    else if (crust_type==3)
    {
        total_amount=total_amount+2;
    }
    else 
    {
        printf("Invalid crust");
        return 0;
    }
    printf("Your total bill is %d",total_amount);

     return 0;  
}
    
