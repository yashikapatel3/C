#include<stdio.h>
void main()
{
    int age;
    printf("\n NOW SHOWING-STREE 2");
    printf("\n______________________");
    printf("\nEnter Age");
    scanf("%d",&age);
    if(age<65)
    {
        if(age>=18&&age<65)
          printf("\nTicket Price-200");
        else
        {
            if(age>=5&&age<18)
              printf("\nTicket Price-150");
            else
              printf("\nFree Ticket");
        }
    }
    else
    printf("\nTicket price-100");

}
