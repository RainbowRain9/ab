/*
题目：整数的一次方、平方与立方格式化输出
描述：输入 3 个整数 a、b、c，分 3 行按占宽 9 位左对齐（%-9d）依次输出每个数的 1 次方、2 次方和 3 次方。
*/
#include <bits/stdc++.h>
#include <cstdio>
using namespace std;
int main(){
    int a,b,c;
    cin>>a>>b>>c;
    printf("%-9d%-9d%-9d\n",a,a*a,a*a*a);
    printf("%-9d%-9d%-9d\n",b,b*b,b*b*b);
    printf("%-9d%-9d%-9d\n",c,c*c,c*c*c);
    return 0;
}