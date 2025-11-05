#include<stdio.h>
    void main()
        {
            int num1,num2,num3,num4,num5;
            float sum;
            printf("\n Enter the marks of five subjects:");
            scanf("%d%d%d%d%d",&num1,&num2,&num3,&num4,&num5);
            sum=(num1+num2+num3+num4+num5)/500;
            sum=sum*100;
            if(sum>50);
                printf("\n You have score more than 50 marks");
        }