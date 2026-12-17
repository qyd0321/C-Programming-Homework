#include <stdio.h>
int main()
{
    int shi,fen,miao;
    scanf("%d %d %d",&shi,&fen,&miao);
    if(shi>=0&&shi<24&&fen<60&&fen>=0&&miao<60&&miao>=0)
        printf("OK");
    else
        printf("NO");
    return 0;
    
}