#include <stdio.h>

int main()
{
    int total=8;
    int delivery;
 
    printf("Choose option 1=Pickup , 2=Delivery = ");
    scanf("%d", &delivery);
    if ( delivery == 2 )
    {
        total = total + 3;
    }
    
    printf("Your total bill is %d", total);

    return 0;
}