#include <stdio.h>
int main()
{
    int x;
    int shi,fen,miao;
    scanf("%d",&x);
    
    shi = (x/3600)%24;
    fen = (x%3600)/60;
    miao = (x%3600)%60;
    printf("%02d:%02d:%02d",shi,fen,miao);
    return 0;
}