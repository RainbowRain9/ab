/*
题目：正负数排序
描述：将数组中的负数放在前面，正数放在后面，并保证同号内按大小排序。
*/
#include <iostream>
#include <algorithm>
using namespace std;
bool cmp(int x,int y){
    if(x<0&&y>0){
        return 1;
    }
    if(x>0&&y<0){
        return 0;
    }
    if(x<0&&y<0){
        return x<y;
    }
    if(x>0&&y>0){
        return x>y;
    }
}
int main(){
    int n,a[101];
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