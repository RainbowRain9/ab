/*
题目：递推求数列第 n 项
描述：已知数列前两项 f(1)=1、f(2)=1，且 f(n)=a*f(n-1)+b*f(n-2)，输入 n、a、b，求第 n 项的值。
*/
#include<bits/stdc++.h>
using namespace std;
int main(){
    long long n,a,b;
    cin>>n>>a>>b;
    if(n<=2){
        cout<<"1";
    }else {
        long long f=1,f1=1,fn;
        for(int i=3;i<=n;i++){
            fn=a*f1+b*f;
            f=f1;
            f1=fn;
        }
        cout<<fn;
    }
    return 0;
}