#include<stdio.h>
int main()
{
    int n;
    int rem;
    int rev = 0;
    printf("Enter the value:");
    scanf("%d", &n);
    while(n !=0)
    {
        rem = n % 10;
        rev = rev * 10 + rem;
        n = n / 10;
    }
        printf("reverse is: %d",rev);
     return 0;

}