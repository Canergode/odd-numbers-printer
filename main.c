#include <stdio.h>
#include <stdlib.h>

// Function to print all odd numbers from 1 to n
void printOddNumbers(int n)
{
    int i=1;

    while(i<=n)
    {
        printf("%d\n",i);
        i+=2;
    }
}
int main()
{
    int number;

    // Get upper limit from user
    printf("Enter a positive integer:\n");
    scanf("%d",&number);

    printOddNumbers(number);

    return 0;
}
