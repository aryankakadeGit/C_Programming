#include<stdio.h>
struct demo {
    int i;
    float f;
    int j;
    
};
int main()
{
    printf("size of demo is:%lu\n",sizeof(struct demo));

    struct demo obj;
    printf("size of object is:%lu",sizeof(obj));
    return 0;
}