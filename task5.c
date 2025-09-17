#include<stdio.h>

int main()
{
    float amount=8;
    char choice;
    printf("Do you wnat cheese(Y/N)=");
    scanf("%c",&choice);
    if (choice=='Y'||choice=='y')
    {
        amount=amount+1.5;
    }
    printf("Your total amount is %f",amount);
    
    return 0;

}