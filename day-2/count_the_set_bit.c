#include<stdio.h>
#include<stdint.h>
int main()
{
    uint32_t n;
    scanf("%d",&n);
    int count=0;
    while(n>0)
    {
        if(n & 1u)
        {
            count++;
        }
        n=n>>1;
    }
    printf("%d",count);

}