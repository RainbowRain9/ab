/*
题目：按模 3 余数排序
描述：输入 n 个整数，按除以 3 的余数从小到大排序；若余数相同，则按数值从小到大排序。
*/
#include <algorithm>
#include <bits/stdc++.h>
using namespace std;
int a[102];
bool cmp(int x,int y){
    int c=x%3;
    int d=y%3;
    if(c!=d){
        return c<d;
    }else{
        return x<y;
    }
}
int main(){
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    sort(a,a+n,cmp);
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }
    return 0;
}