/*
题目：递归快速幂（求 x 的 y 次方）
描述：输入 t 组测试数据，每组给定整数 x 和 y，利用二分递归计算 x^y 的值。
*/
#include <bits/stdc++.h>
using namespace std;
long long fun(int x,int y){
    if(y%2==0&&y!=0){
        return fun(x,y/2)*fun(x,y/2);
    }
    if(y==0){
        return 1;
    }
    if(y%2==1&&y>0){
        return fun(x,y/2)*fun(x,y/2)*x;
    }
    return 0;
}
int main(){
    int t,x,y;
    cin>>t;
    for(int i=0; i<t; i++){
        cin>>x>>y;
        cout<<fun(x,y);
    }
    return 0;
}