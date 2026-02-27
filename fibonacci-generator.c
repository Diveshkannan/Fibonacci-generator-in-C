#include <stdio.h>
#include <cs50.h>


int main(void)
{
    int integer=get_int("Enter a number:");
    while(integer<0)
    {
        printf("Number should be a positive integer");
        integer=get_int("Enter a positive integer:");
    }
    long long first=1;
    long long second=1;
    long long third;
    printf("First %i Fibonacci numbers are:\n",integer);
    printf("%lli\n",first);
    printf("%lli\n",second);
    for(int i=0;i<(integer-2);i++)
    {
        third=first+second;
        printf("%lli\n",third);
        first=second;
        second=third;
    }
    printf("AS YOU HAVE GOT MY SERVICE FOR FIBONACCI-GENERATOR YOU MUST PAY 50$ ACCORING TO SERVICE POLICY\n");
    int start=get_int("Enter '1' to start:");
    if(start!=1)
    {
        printf("Cops are coming home!!\n");
    }

    printf("JUST KIDDING,april fool!!!\n");
    return 0;


}


