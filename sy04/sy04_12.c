#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);

    char s1[10][20] = {
        "zero", "one", "two", "three", "four",
        "five", "six", "seven", "eight", "nine"
    };

    char s2[8][20] = {
        "twenty", "thirty", "forty", "fifty",
        "sixty", "seventy", "eighty", "ninety"
    };

    char s3[10][20] = {
        "ten", "eleven", "twelve", "thirteen",
        "fourteen", "fifteen", "sixteen",
        "seventeen", "eighteen", "nineteen"
    };

    if(n < 0 || n >= 1000)
    {
        printf("ERR");
        return 0;
    }
    if(n >= 100)
    {
        printf("%s hundred", s1[n/100]);

        n %= 100;

        if(n == 0)
            return 0;

        printf(" and ");
    }
    if(n < 10)
    {
        printf("%s", s1[n]);
    }
    else if(n < 20)
    {
        printf("%s", s3[n-10]);
    }
    else
    {
        printf("%s", s2[n/10-2]);

        if(n%10 != 0)
            printf("-%s", s1[n%10]);
    }

    return 0;
}