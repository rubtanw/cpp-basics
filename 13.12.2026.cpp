#include <stdio.h>
int totalofab(int *p1,int *p2)
{
int c = (*p1) + (*p2);
return c;
}
int main()
{
int a = 50;
int b = 5;
int buf = totalofab(&a,&b);
printf("%d",buf);
}
