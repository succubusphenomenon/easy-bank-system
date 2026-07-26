#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>


struct DefaultBank
{
    int available;
};


int withdrawlFunction(int t);
int depositFunction(int t);


int main()
{
    struct DefaultBank base;

    base.available = 2000;


    char choice;

    printf("What would you like to do? ");
    scanf(" %c", &choice);


    switch (choice)
    {
        case 'w':

            printf("Total amount left: %d\n",withdrawlFunction(base.available));

            break;

        case 'd':

            printf("Your new total is %d\n", depositFunction(base.available));

            break;

        default:

            printf("Option for '%c' is not available!\n", choice);

            break;
    }


    return 0;
}


int withdrawlFunction(int t)
{
    int numTake;
    printf("How much would you like to take out? ");
    scanf("%d", &numTake);

    if (numTake > t)
    {
        printf("Too large!\n");
    }

    else
    {
        return t - numTake;
    }

}

int depositFunction(int t)
{
    int numAdd;

    printf("How much would you like to put in? ");
    scanf("%d", &numAdd);

    return t + numAdd;
}