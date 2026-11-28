/*
题目：财务管理（12 个月平均结余）
描述：输入 12 个月的月末结余金额，计算 12 个月的平均结余，以美元符号 $ 开头并保留 2 位小数输出。
*/
#include<bits/stdc++.h>
#include <cstdio>
using namespace std;
int main(){
    double s,sum=0;
    char a='$';
    for(int i=1;i<=12;i++){
        cin>>s;
        sum+=s;
    }
    sum/=12;
    printf("%c%.2lf",a,sum);
    return 0;
}