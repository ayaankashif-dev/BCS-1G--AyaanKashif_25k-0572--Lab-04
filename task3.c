#include<stdio.h>

int main(){
    int num_pizza;
    printf("how many pizza you want 1 , 2 or 3 = ");
    scanf("%d",&num_pizza);
    if (num_pizza==1)
    {
       printf("1 pizza cost 8$"); 
    }
    else if (num_pizza==2)
    {
        printf("2 pizza cost 15$");
    }
    else if (num_pizza==3)
    {
        printf("3 pizza cost 21$");
    }
    else
    {
        printf("Invalid num");
    }
    
    return 0;

}