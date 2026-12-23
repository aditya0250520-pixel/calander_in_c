#include<stdio.h>
#include "w.h"
#include "printfomonth.h"
/*#include "y.h"*/
void main()
{
    int month, year;
    printf("Enter month and year: ");
    scanf("%d %d", &month, &year);
    if(month>=1&&month<=12)
    {
        if(year>=2001&&year<=5100)
        {int op,lp;
        //int *p=op,*q=lp;
        week();
        yr(year,&op,&lp);
        mh(month,op,lp);
        }
        else
        {
            printf("enter the year between 2001 to 5100.");
        }
    }
    else{
        printf("enter the month between 1 to 12.");
    }
}