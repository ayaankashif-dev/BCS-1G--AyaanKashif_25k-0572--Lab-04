#include<stdio.h>

int main()
{
    int amount=8;
    char student_id;
    printf("Do you have student ID(Y/N)=");
    scanf("%c",&student_id);
    if (student_id=='Y'||student_id=='y')
    {
        amount=amount-2;
    }
    printf("Your total amount is %d",amount);
    
    return 0;

}