#include<stdio.h>
int reverseno(int n)
{
    int rev = 0;
    while(n>0)
{
    int digit = n % 10;
    rev = n * 10 + digit;
    n = n / 10;
    
}
return rev;
}
int main()
{
    int n = 121;
    int rev = reverseno(n);
    printf("%d",n);
    printf("%d",rev);
    if(n == rev)
    {
        printf("\n=====palindrome====\n");

    }
    else
    {
        printf("\n====not a palindrom====\n");
    }
    return 0;
}