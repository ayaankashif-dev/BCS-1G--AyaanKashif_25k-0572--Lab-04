#include <stdio.h>

int main()
{
    int total;
    int numofpizza;
    int crust_type;
    printf("How many pizza you want = ");
    scanf("%d", &numofpizza);
    printf("Enter type of crust 1=stuffed crust , 2=thin crust = ");
    scanf("%d", &crust_type);
    if (numofpizza == 3 & crust_type == 1 )
    {
        printf("You get free garlic bread \n");
    }
    total = numofpizza * 8;
    printf("Your total bill is %d", total);

    return 0;
}