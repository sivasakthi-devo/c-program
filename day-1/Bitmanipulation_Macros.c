#include <stdio.h>
#include <stdint.h>
#include <inttypes.h>

#define Set_Bit(num,n)   ((num) |= ((uint32_t)1 << (n)))
#define Clear_Bit(num,n) ((num) &= ~((uint32_t)1 << (n)))
#define Toggle_Bit(num,n) ((num) ^= ((uint32_t)1 << (n)))
#define Read_Bit(num,n)  (((num) >> (n)) & 1u)

void printbinary(uint32_t num, int bits)
{
    for(int i = bits-1; i >= 0; i--)
    {
        printf("%u", (unsigned)((num >> i) & 1u));

        if(i % 4 == 0 && i != 0)
        {
            printf(" ");
        }
    }
}

int main()
{
    uint32_t num;
    int bits, pos, choice;

    printf("Enter the number: ");
    scanf("%" SCNu32, &num);

    printf("Enter binary range (8/16/32): ");
    scanf("%d", &bits);

    if(bits != 8 && bits != 16 && bits != 32)
    {
        printf("Invalid bit size");
        return 0;
    }

    printf("Enter bit position (0 to %d): ", bits-1);
    scanf("%d", &pos);

    if(pos < 0 || pos >= bits)
    {
        printf("Invalid bit position");
        return 0;
    }

    printf("\nOriginal Binary: ");
    printbinary(num,bits);

    printf("\n\n1. Set the bit");
    printf("\n2. Clear the bit");
    printf("\n3. Toggle the bit");
    printf("\n4. Read the bit");

    printf("\nEnter your choice: ");
    scanf("%d",&choice);

    switch(choice)
    {
        case 1:
            Set_Bit(num,pos);
            printf("\nBit set successfully");
            break;

        case 2:
            Clear_Bit(num,pos);
            printf("\nBit cleared successfully");
            break;

        case 3:
            Toggle_Bit(num,pos);
            printf("\nBit toggled successfully");
            break;

        case 4:
            printf("\nBit value = %u",
                   (unsigned)Read_Bit(num,pos));
            break;

        default:
            printf("\nInvalid choice");
            return 0;
    }

    if(choice != 4)
    {
        printf("\nUpdated Binary: ");
        printbinary(num,bits);
    }

    return 0;
}