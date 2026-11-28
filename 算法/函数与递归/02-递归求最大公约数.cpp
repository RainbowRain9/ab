/*
题目：递归求最大公约数
描述：输入 t 组正整数对 (x, y)，用递归实现的辗转相除法求每组数的最大公约数。
*/
#include <bits/stdc++.h>
using namespace std;
int f(int a,int b){
    if(b==0){
        return a;
    }
    return f(b,a%b);
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int x,y;
        cin>>x>>y;
        cout<<f(x,y)<<endl;
    }
    return 0;
}