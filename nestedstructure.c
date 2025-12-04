#include<stdio.h>

struct demo
{
    int i;
    float f;
};
struct hello{
    int no;
    float marks;
    struct demo dobj;
};
int main()
{
    printf("size of hello structure is : %d",sizeof(struct hello));
   
    
    return 0;
}