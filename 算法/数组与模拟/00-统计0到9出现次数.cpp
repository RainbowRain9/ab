/*
题目：统计 0 到 9 各数字出现次数
描述：输入 n 个 0~9 之间的整数，用桶数组统计并依次输出 0~9 每个数字及其出现的次数。
*/
#include<bits/stdc++.h>
using namespace std;
int main(){
    int arr[10]={0},n,x;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>x;
        arr[x]+=1;
    }
    for(int i=0;i<=9;i++){
        cout<<i<<" "<<arr[i]<<endl;
    }
    return 0;
}