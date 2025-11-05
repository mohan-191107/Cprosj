#include<stdio.h>
    int add(int a, int b);
    int sub(int a, int b);
    int mul(int a, int b);
    float divide(int a, int b);
    int main()
        {
            int x,y,choice;
            printf("Enter two nubers:");
            scanf("%d%d",&x,&y);
            printf("\n1.Add\n2.Subtract\n3.Multiply\n4.Divide\n");
            printf("Enter choice:");
            scanf("%d",&choice);
            if (choice==1)
                {
                    printf("Sum=%d\n",add(x,y));
                }
            else if (choice==2)
                {
                    printf("Difference=%d\n",sub(x,y));
                }
            else if (choice==3)
                {
                    printf("Product=%d\n",mul(x,y));
                }
            else if (choice==4)
                {
                    printf("Quotient=%d.2f\n",divide(x,y));
                }
            else
            printf("Invalid choice!\n");
            return 0;
        }
    int add(int a, int b)
        {
            return a+b;
        }
    int sub(int a, int b)
        {
            return a-b;
        }
    int mul(int a, int b)
        {
            return a*b;
        }
    float divide(int a, int b)
        {
            if (b !=0) return (float)a/b;
            else
                {
                    printf("Division by zero not allowed!\n");
                    return 0;
                }
            
        }