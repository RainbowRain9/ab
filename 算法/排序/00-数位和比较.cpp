/*
题目：数位和比较
描述：输入两个整数，分别计算它们每位数字之和，比较大小并输出结果。
*/
#include<bits/stdc++.h>
using namespace std;
bool cum(int a,int b){
    int sum=0,sum2=0;
    sum=a%10+a/10;
    sum2=b%10+b/10;
    if(sum>sum2){
        return a>b;
    }else if(sum<sum2){
        return a<b;
    }else{
        if(a>b){
            return a>b;
        }else if(a<b){
            return a<b;
        }
    }
}
int main(){
    int a,b;
    cin >> a >> b;
    int sum=0,sum2=0;
    for(int i=1;i<10000;i*=10){
        sum+=a/i%10;
        sum2+=b/i%10;
    }
    cout << sum << " " << sum2;
    return 0;
}