/*
题目：求整数段和
描述：输入两个整数 a 和 b，按 %5d 格式每行 5 个输出 [a, b] 区间内的所有整数，并在最后一行输出 Sum = 总和。
*/
#include <bits/stdc++.h>
#include <cstdio>
using namespace std;
int main(){
    int sum=0,ans=0,a,b;
    cin>>a>>b;
    for(int i=a;i<=b;i++){
        sum+=i;
        ans++;
        printf("%5d",i);
        if(ans%5==0){
            printf("\n");
        }
    }
    if(ans%5!=0){
        printf("\n");
    }
    printf("Sum = %d\n",sum);
    return 0;
}