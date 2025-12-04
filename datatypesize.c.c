#include<stdio.h>
int main()
{
    char cvalue='s';
    int ivalue=11;
    float fvalue =90.78f;
    double dvalue=98.67656367;
    printf("%c\n",cvalue);
    printf("%d\n",ivalue);
    printf("%f\n",fvalue);
    printf("%lf\n",dvalue);
    printf("size of character is :%d\n",sizeof(cvalue));
    printf("size of integer is :%d\n",sizeof(ivalue));
    printf("size of float is :%d\n",sizeof(fvalue));
    printf("size of double is :%d\n",sizeof(dvalue));
    return 0;
}