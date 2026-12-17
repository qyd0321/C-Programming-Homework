#include <stdio.h>
char *str_delete(char *s,int v,int w)
{
    int i =v-1;
    int j =v-1+w;
    while(s[j]!='\0')
    {
        s[i]=s[j];
        i++;
        j++;
    }
    s[i]='\0';
    return s;
}
int main()
{
    int v,w;
    scanf("%d %d",&v,&w);
    char s[257];
    int k =0;
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF);
    while((ch=getchar())!='\n'&&ch!=EOF)
    {
        s[k]=ch;
        k++;
    }
    s[k]='\0';
    printf("%s",str_delete(s,v,w));
    return 0;
}