#include<stdio.h>

int main()
{
    int size,numofpizza,crust_type,extra_cheese,time,student_status,delivery;
    int pizza_total,crust_total,cheese_total,student_discount,delivery_amount,time_discount;
    int total_bill;

    printf("Enter size of pizza 1=Small(8$) , 2=Medium(12$) , 3=Large(14$) = ");
    scanf("%d",&size);
    if (size<1 && size>3 )
    {
        printf("Invalid size");
        return 0;
    }
    
    printf("Enter num of pizza (1-3) = ");
    scanf("%d",&numofpizza);
    if (numofpizza<1 && numofpizza>3)
    {
        printf("Invalid num of pizza");
        return 0;
    }
 
    
    printf("Enter crust type 1=Original crust(0$) , 2=Thin crust(1$) , 3=Stuffed crust(2$) = ");
    scanf("%d",&crust_type);
    if (crust_type<1 && crust_type>1)
    {
        printf("Invalid crust type");
        return 0;
    }
    
    
    printf("Do you want extra cheese 1=Yes(2$) , 2=No(0$) = ");
    scanf("%d",&extra_cheese);

    
    printf("Enter current time between (0-23) = ");
    scanf("%d",&time);
    if (time>23)
    {
        printf("Invalid time");
    }
    
    
    printf("Are you a student 1=Yes , 2=No = ");
    scanf("%d",&student_status);
    
    printf("Choose option 1=delivery(3$) , 2=pickup(0$) = ");
    scanf("%d",&delivery);

    if (size==1)
    {
        if (numofpizza==1)
        {
            pizza_total=8;
        }
        else if (numofpizza==2)
        {
            pizza_total=16;
        }
        else if (numofpizza==3)
        {
            pizza_total=24;
        }
    }
    else if (size==2)
    {
        if (numofpizza==1)
        {
            pizza_total=12;
        }
        else if (numofpizza==2)
        {
            pizza_total=24;
        }
        else if (numofpizza==3)
        {
            pizza_total=36;
        } 
    }
    else if (size==3)
    {
        if (numofpizza==1)
        {
            pizza_total=14;
        }
        else if (numofpizza==2)
        {
            pizza_total=28;
        }
        else if (numofpizza==3)
        {
            printf("You get a free garlic bread \n");
            pizza_total=42;
        }   
    }

    if (crust_type==1)
    {
        crust_total=0;
    }
    else if (crust_type==2)
    {
        crust_total=1;
    }
    else if (crust_type==3)
    {
        crust_total=2;
    }

    if (extra_cheese==1)
    {
        cheese_total=2;
    }
    else if (extra_cheese==2)
    {
        cheese_total=0;
    }
    
    if (time>=11 && time<=14)
    {
        printf("You get 3$ off \n");
        time_discount=3;
    }
    else{
        time_discount=0;
    }

    if (student_status== 1)
    {
        printf("You get 2$ off because you are student \n");
        student_discount=2;
    }
    else if (student_status==2)
    {
        student_discount=0;
    }    
    

    if (delivery==1)
    {
        delivery_amount=3;
    }
    else{
        delivery_amount=0;
    }

    total_bill=pizza_total+crust_total+cheese_total-student_discount+delivery_amount-time_discount;
    printf("Your total bill is %d$",total_bill);
    
    return 0;

}