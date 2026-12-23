#include<stdio.h>
int yr(int year,int*p,int*q)
{
     int leap = 0 ,lp=0;
    int i,op,x=(year-2000);
    for (int i = 1; i <= x; i++)
    {
    if (i % 4 == 0)
    {
        if (i % 100 == 0)
        {
            if (i % 400 == 0)
            {
                op=2;
                //printf("%d is a leap year.\n", year);
            }
            else
            {
                op=1;
                //printf("%d is not a leap year.\n", year);
            }
        }
        else
        {
            op=2;
            //printf("%d is a leap year.\n", year);
        }
    }
    else
    {
        op=1;
        //printf("%d is not a leap year.\n", year);
    }
    
    switch (op)
    {
        case 1:
            leap += 1;
            break;
        case 2:
            leap += 2;
            break;
    }
lp=leap%7;
*q=lp;
*p=op;

    }

}

