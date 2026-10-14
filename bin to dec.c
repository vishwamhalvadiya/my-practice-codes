#include<stdio.h>
int main()
{
    int bi , dec = 0, weight = 1 ,temp;
    printf("welcome to binary to decimal converter");
    L:
    printf("\nenter your binary number here : ");
    scanf("%d",&bi);
    temp = bi;
    while(temp != 0)
    {
        if(temp%10 !=0 && temp%10 != 1)
        {
            printf("Please enter only 0 or 1.");
            goto L ;
        }
        dec += (temp%10) * weight ;
        weight *= 2;
        temp /= 10;
        printf("%d \n",dec);

    }
    printf("%d ",dec);

    return 0;
}