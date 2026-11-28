/*
题目：阿克曼函数（Ackermann）
描述：输入非负整数 m 和 n，利用递归计算阿克曼函数 A(m, n) 的值。
*/
#include<bits/stdc++.h>
using namespace std;
long long fun(int m,int n){
    if(m==0){
        return n+1;
    }
    else if (n==0) {
        return fun(m-1,1);
    }else {
        return fun(m-1,fun(m,n-1));
    }
}
int main(){
    int m,n;
    cin>>m>>n;
    cout<<fun(m,n);
    return 0;
}