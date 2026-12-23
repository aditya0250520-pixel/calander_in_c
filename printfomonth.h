#include<stdio.h>
#include "y.h"  
void mh(int month,int op,int lp)
{
    int i,j=1,lpi=0,blank=1;
    //printf("%d",j);
   
    
    switch(month)
    {
        case 1:
        lp+=0;
        lpi=lp;
            for(i=1;i<=31;i++,j++)
            {
                if(blank<=lpi)
                {
                printf("   \t");
                
                    if(blank==lpi)
                    {
                        i=0;
                        //printf("i=%d\n",i);
                    }blank++;
                }
                else{
                    printf("%-3d\t ", i);
                }
                if(j==7)
                {
                    printf("\n");
                    j=0;
                }
            }
            break;
        case 2:
        if(op==1)
            {
                lp+=31;
                lpi=lp%7;
                //printf("lpi=%d",lpi);
                for(i=1;i<=28;i++,j++)
                {if(blank<=lpi)
                {
                printf("   \t");
                
                    if(blank==lpi)
                    {
                        i=0;
                        //printf("i=%d\n",i);
                    }blank++;
                }
                else{
                    printf("%-3d\t ", i);
                }
                    
                    
                    if(j==7)
                    {
                        printf("\n");
                        j=0;
                    }
                }
            }
            else if(op==2)
            {
                for(i=1;i<=29;i++,j++)
                {
                    lp+=31;
                    lpi=lp%7;
                //printf("lpi=%d",lpi);
                if(blank<=lpi)
                {
                printf("   \t");
                
                    if(blank==lpi)
                    {
                        i=0;
                        //printf("i=%d\n",i);
                    }blank++;
                }
                else{
                    printf("%-3d\t ", i);
                }
                    
                    
                    if(j==7)
                    {
                        printf("\n");
                        j=0;
                    }
                }
            }
            break;
        case 3:
            (op==1)?(lp+=31+28):(31+29);
            lpi=lp%7;
               // printf("lpi=%d",lpi);
            for(i=1;i<=31;i++,j++)
            {
                if(blank<=lpi)
                {
                printf("   \t");
                
                    if(blank==lpi)
                    {
                        i=0;
                        //printf("i=%d\n",i);
                    }blank++;
                }
                else{
                    printf("%-3d\t ", i);
                }
                
                if(j==7)
                {
                    printf("\n");
                    j=0;
                }
            }
            break;
        case 4:
        (op==1)?(lp+=31+28+31):(31+29+31);
        lpi=lp%7;
                //printf("lpi=%d",lpi);
           for(i=1;i<=30;i++,j++)
            {
                if(blank<=lpi)
                {
                printf("   \t");
                
                    if(blank==lpi)
                    {
                        i=0;
                        //printf("i=%d\n",i);
                    }blank++;
                }
                else{
                    printf("%-3d\t ", i);
                }
                
                if(j==7)
                {
                    printf("\n");
                    j=0;
                }
            }
            break;
        case 5:
        (op==1)?(lp+=31+28+31+30):(31+29+31+30);
        lpi=lp%7;
                //printf("lpi=%d",lpi);
            for(i=1;i<=31;i++,j++)
            {
                if(blank<=lpi)
                {
                printf("   \t");
                
                    if(blank==lpi)
                    {
                        i=0;
                        //printf("i=%d\n",i);
                    }blank++;
                }
                else{
                    printf("%-3d\t ", i);
                }
                
                if(j==7)
                {
                    printf("\n");
                    j=0;
                }
            }
            break;
        case 6:
        (op==1)?(lp+=31+28+31+30+31):(31+29+31+30+31);
        lpi=lp%7;
                //printf("lpi=%d",lpi);
            for(i=1;i<=30;i++,j++)
            {
                if(blank<=lpi)
                {
                printf("   \t");
                
                    if(blank==lpi)
                    {
                        i=0;
                        //printf("i=%d\n",i);
                    }blank++;
                }
                else{
                    printf("%-3d\t ", i);
                }
                
                if(j==7)
                {
                    printf("\n");
                    j=0;
                }
            }
            break;
        case 7:
        (op==1)?(lp+=31+28+31+30+31+30):(31+29+31+30+31+30);
        lpi=lp%7;
                //printf("lpi=%d",lpi);
           for(i=1;i<=31;i++,j++)
            {
                if(blank<=lpi)
                {
                printf("   \t");
                
                    if(blank==lpi)
                    {
                        i=0;
                        //printf("i=%d\n",i);
                    }blank++;
                }
                else{
                    printf("%-3d\t ", i);
                }
                
                if(j==7)
                {
                    printf("\n");
                    j=0;
                }
            }
            break;
        case 8:
        (op==1)?(lp+=31+28+31+30+31+30+31):(31+29+31+30+31+30+31);
        lpi=lp%7;
                //printf("lpi=%d",lpi);
            for(i=1;i<=31;i++,j++)
            {
                if(blank<=lpi)
                {
                printf("   \t");
                
                    if(blank==lpi)
                    {
                        i=0;
                        //printf("i=%d\n",i);
                    }blank++;
                }
                else{
                    printf("%-3d\t ", i);
                }
                
                if(j==7)
                {
                    printf("\n");
                    j=0;
                }
            }
            break;
        case 9:
        (op==1)?(lp+=31+28+31+30+31+30+31+31):(31+29+31+30+31+30+31+31);
        lpi=lp%7;
                //printf("lpi=%d",lpi);
            for(i=1;i<=30;i++,j++)
            {
                if(blank<=lpi)
                {
                printf("   \t");
                
                    if(blank==lpi)
                    {
                        i=0;
                        //printf("i=%d\n",i);
                    }blank++;
                }
                else{
                     printf("%-3d\t ", i);
                }
               
                if(j==7)
                {
                    printf("\n");
                    j=0;
                }
            }
            break;
        case 10:
        (op==1)?(lp+=31+28+31+30+31+30+31+31+30):(31+29+31+30+31+30+31+31+30);
        lpi=lp%7;
                //printf("lpi=%d",lpi);
            for(i=1;i<=31;i++,j++)
            {
                if(blank<=lpi)
                {
                printf("   \t");
                
                    if(blank==lpi)
                    {
                        i=0;
                        //printf("i=%d\n",i);
                    }blank++;
                }
                else{
                    printf("%-3d\t ", i);
                }
                
                if(j==7)
                {
                    printf("\n");
                    j=0;
                }
            }
            break;
        case 11:
        (op==1)?(lp+=31+28+31+30+31+30+31+31+30+31):(31+29+31+30+31+30+31+31+30+31);
        lpi=lp%7;
                //printf("lpi=%d",lpi);
            for(i=1;i<=30;i++,j++)
            {
                if(blank<=lpi)
                {
                printf("   \t");
                
                    if(blank==lpi)
                    {
                        i=0;
                        //printf("i=%d\n",i);
                    }blank++;
                }
                else{
                    printf("%-3d\t ", i);
                }
                
                if(j==7)
                {
                    printf("\n");
                    j=0;
                }
            }
            break;
        case 12:
        (op==1)?(lp+=31+28+31+30+31+30+31+31+30+31+30):(31+29+31+30+31+30+31+31+30+31+30);
        lpi=lp%7;
                //printf("lpi=%d",lpi);
            for(i=1;i<=31;i++,j++)
            {
                if(blank<=lpi)
                {
                printf("   \t");
                
                    if(blank==lpi)
                    {
                        i=0;
                        //printf("i=%d\n",i);
                    }blank++;
                }
                else{
                    printf("%-3d\t ", i);
                }
                
                if(j==7)
                {
                    printf("\n");
                    j=0;
                }
            }
            break;
    }
}