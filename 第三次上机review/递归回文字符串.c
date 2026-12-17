// 题目描述
// 输入若干个字符串，编写递归函数 ispail，判断一个字符串是否为回文字符串，并统计所有输入字符串中回文字符串的个数。

// 回文字符串是指从左向右读和从右向左读完全相同的字符串，例如 abcba、abba、a。

// 要求采用递归的方法实现，不得使用循环代替递归。
// 输入格式
// 第一行输入一个整数 n，表示字符串的个数。

// 接下来输入 n 个字符串，每个字符串长度不超过 99，不包含空格。
// 输出格式
// 输出一个整数，表示回文字符串的个数。
// 输入样例（补充）
// 6
// abcba
// abba
// abc
// a
// abcd
// aba


// 输出样例（补充）
// 4
#include <stdio.h>
#include <string.h>

int ispail(char *str,int n,int len)
{
    if(n>=len/2)
        return 1;
    if(str[n]!=str[len-1-n])
        return 0;
    return ispail(str,n+1,len);
}

int main()
{
    int n;
    scanf("%d",&n);
    int cnt=0;

    for(int i=0;i<n;i++)
    {
        char s[100];
        scanf("%99s",s);
        if(ispail(s,0,strlen(s)))
            cnt++;
    }

    printf("%d",cnt);
    return 0;
}