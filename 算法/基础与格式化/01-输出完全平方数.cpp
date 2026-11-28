/*
题目：输出 n 以内的完全平方数（开关灯问题）
描述：输入正整数 n，按从小到大的顺序输出所有小于等于 n 的正整数完全平方数。
*/
#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=1;i*i<=n;i++){
        cout<<i*i<<" ";
    }
    return 0;
}