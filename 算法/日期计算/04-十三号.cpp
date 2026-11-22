#include<bits/stdc++.h>
using namespace std;
int m[13]{0,31,28,31,30,31,30,31,31,30,31,30,31};
int ans[10];
int main(){
    int n;
    cin>>n;
    int now=13;
    for(int i=1900;i<1900+n;i++){
        for(int j=1;j<=12;j++){
            ans[now%7]++;
            int x=m[i];
            if(j==2&&(i%400||i%100!=0&&i%4==0)){ //判断2月是否是28天
                x++;
            }
            now+=x;
        }
    } 
    for(int i=0;i<7;i++){
        cout<<ans[(i+6)%7]<<" "; //因为输出要求星期六排第一个所以不能直接输出ans的i标
    }
    return 0;
}