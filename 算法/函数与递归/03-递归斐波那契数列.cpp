/*
题目：递归求斐波那契数列第 n 项
描述：已知 f(0)=0、f(1)=1、f(n)=f(n-1)+f(n-2)，输入 n，用递归求出 f(n)。
*/
#include <bits/stdc++.h>
using namespace std;
int f(int n){
    if(n==0){
        return 0;
    }else if(n==1){
        return 1;
    }else {
        return f(n-1)+f(n-2);
    }
}
int main(){
    int n;
    cin>>n;
    cout<<f(n);
    return 0;
}