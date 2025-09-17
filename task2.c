#include <stdio.h>

int main()
{
    int num_pizza;
    printf("How many pizza you want = ");
    scanf("%d",&num_pizza);
    if (num_pizza==1)
    {
        printf("Your total bill is 8$");
    }
    else
    {
        printf("Check out our multi-pizza deal");
    }
    
    return 0;

}