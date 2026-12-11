#include<stdio.h>
#include<stdint.h>
int power_of_two(uint32_t num)
{
    if(num>0 && ((num)&(num-1u))==0)
    {
       return 1; 
    }
    return 0;
}
 int lowest_set_bit(uint32_t num)
 { 
    int position,lon;
  if(num == 0)
    {
        printf("No set bit found\n");
    }
    else
    {
        lon = num & (~num + 1u);

        while(lon > 1)
        {
            lon = lon >> 1;
            position++;
        }

        return position;
    }

    
}
int main()
{
    uint32_t num;
    scanf("%d",& num);
    if(power_of_two( num))
    {
        printf("the number is power of two\n");
    }
    else
    {
        printf("the number is not power of two\n");
    }
    printf("%d\n",lowest_set_bit(num));
}