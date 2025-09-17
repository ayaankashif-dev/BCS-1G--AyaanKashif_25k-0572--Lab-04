#include <stdio.h>

int main()
{
    int size;
    printf("Enter size of pizza 1=small,2=medium,3=large = ");
    scanf("%d", &size);
    if (size == 1)
    {
        printf("Your pizza size is small"); 
    }
    else if (size == 2)
    {
        printf("Your pizza size is medium");
    }
    else if (size == 3)
    {
        printf("Your pizza size is large");
    }
    else
    {
        printf("Invalid size");
    }
    

    return 0;
}