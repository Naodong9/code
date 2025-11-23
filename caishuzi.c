#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>

int main()
{
    int randomNum,userGuess,count = 0;
    
    srand(time(NULL));
    randomNum = rand()%100+1;
SetConsoleOutputCP(CP_UTF8);
    printf("欢迎来到猜数字游戏！我已经想了一个1到100之间的数字。\n");
do {
printf("请输入你的猜测：");

scanf("%d",&userGuess);
count++;

if (userGuess>randomNum){
    printf("太大了！再试试。\n");
}else if (userGuess < randomNum){
    printf("太小了！再试试。\n");
}else {

    float successRate = (1.0/count)*100;
    printf("太棒了！你猜对了，只用了%d次。\n",count);
    printf("你的成功率是：%.2f%%\n",successRate);
}
}while(userGuess!=randomNum);

return 0;
}