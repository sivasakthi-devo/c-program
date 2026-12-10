#include<stdio.h>
int main()
{
   printf("1. AND \n"); 
   printf("2. OR \n");
   printf("3. XOR \n ");
   printf("4. NOT \n");
   printf("5. EX-OR \n");
   printf("6. LEFT-SHIT \n");
   printf("7. RIGHT-SHIT \n");
   int choice;
   scanf("%d",& choice);
   switch(choice)
   {
       
       case 1:
           int a=5,b=3;
           printf("%d",a&b);
           break;
       case 2:
            int f=5,g=3;
            printf("%d",f|g);
            break;
        case 3:
             int h=5,i=3;
             printf("%d",h^i);
             break;
        case 4:
             int c=5;
             printf("%d", ~c);
             break;
        case 5:
            int j=5,k=3;
             printf("%d",j>>k);
             break;
        case 6:
             int l=5,m=3;
             printf("%d",l<<m);
            break;
        default:
              printf("invalid choice");
              break;
        
            
        
   }
   
   
   
}



