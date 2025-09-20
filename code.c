// optimized code to check if a number is prime or not

#include <stdio.h>
#include <math.h>
int main()
{
    int num;
    int i, flag = 0;
    printf("Enter a number: ");
    scanf("%d", &num);
    for (i = 2; i <= sqrt(num); i++)
    {
        if (num % i == 0)
        {
            flag = 1;
            break;
        }
    }
    if ((flag == 0) && (num != 1) || (num == 2) || (num == 3))
        printf("%d is a prime number.", num);
    else
        printf("%d is not a prime number.", num);
    return 0;
}