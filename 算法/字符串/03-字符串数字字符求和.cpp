/*
题目：字符串中数字字符求和（scrq）
描述：从输入流（scrq.in）读取所有字符直到文件结束，找出其中所有数字字符 '0'~'9' 并计算它们的数值总和。
*/
#include <cstdio>
#include<iostream>
using namespace std;
int main(){
    freopen("scrq.in", "r", stdin);
    freopen("scrq.out", "w", stdout);
    int ans=0;
    char x;
    while(scanf("%c",&x)!=EOF){
        if(x>='0'&&x<='9'){
            ans+=x-'0';
        }
    }
    cout<<ans;
    return 0;
}