#include<stdio.h>
#include<stdint.h>
#include<inttypes.h>
void printbinary(uint32_t num,int bits)
{
    for(int i=bits-1;i>=0;i--)
    {
        printf("%"PRIu32,(num>>i)&1u);
        if(i%4==0)
        {
            printf(" ") ;
        }
    }
}
int main()
{
   uint32_t num;
   int bits;
   printf("enter the number:");
   scanf("%d",& num);
   printf("enter the bits(8/16/31) :");
   scanf("%d",& bits);
   printbinary(num,bits);
   
   
}