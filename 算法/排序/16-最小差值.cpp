/*
题目：数组元素的最小差值
描述：输入 n 个整数，排序后比较相邻元素之差，求出任意两数之间的最小差值。
*/
#include <bits/stdc++.h>
#include <algorithm>
using namespace std;
int a[100];
int main(){
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    sort(a,a+n);
    int sum=a[1]-a[0];
    for(int i=1;i+1<n;i++){
        if(a[i+1]-a[i]<sum){
            sum=a[i+1]-a[i];
        }
    }
    cout<<sum<<endl;
    return 0;
}