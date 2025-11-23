#include<stdio.h>

int main()
{
    int start,add;
    scanf("%d,%d",&start,&add);

    int hour1=start/100;
    int min1=start%100;
    int total=hour1*60+min1;
    int time1=total+add;
    int hour2=time1/60;
    int hour3=hour2*100;
    int min2=time1%60;
    int time2=hour3+min2;

    printf("%d",time2);
    return 0;
}