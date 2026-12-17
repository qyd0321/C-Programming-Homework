// 一、原题还原
// 题目描述
// 已知一个 \(n\times n\) 的二维整型数组（\(1\leq n\leq 5\)），存放在一个 \(5\times5\) 的二维数组的左上角。该数组中的元素按照从左到右、从上到下的顺序递增排列。

// 编写函数 js，使用对半检索法（二分查找法），查找数组中值为 key 的元素。

// 若找到该元素，则输出其行下标和列下标；若未找到，则输出 -1。

// 要求使用指针访问二维数组中的元素，补全程序中的空缺部分。
#include <stdio.h>
#define N 5
void js(int *p,int key,int n){
    int left,right,j,j0;
    left=0;
    right=n*n-1;
    while(right-left>=0)
    {
        j=left+(right-left)/2;  //while里填空//
        j0=j/n*N+j%n;
        if(*(p+j0)==key)
        {
            printf("%d %d",j/n,j%n);
            return ;
        }
        else if(*(p+j0)<key)
            left=j+1;
        else
            right=j-1;
    }
    return -1;       //填空//
}