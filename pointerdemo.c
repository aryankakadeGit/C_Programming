#include<stdio.h>
int main()
{
    int ivalue=11;
    char cvalue='m';
    int *iptr=&ivalue;
    char *cptr=&cvalue;
    printf("%lu",sizeof(iptr));
    printf("\n%lu",sizeof(cptr));
}