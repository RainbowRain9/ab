/*
题目：校门外的树
描述：长度为 l 的马路（0~l 整点处均种有树）上有 m 个区间需要移走树木，输入各区间起止点，求移走后马路上剩余树的棵数。
*/
#include <bits/stdc++.h>
using namespace std;
int main(){
    int l,m,t[1001]={0};
    cin>>l>>m;
    for(int i=0;i<=l;i++){
        t[i]=1;
    }
    for(int i=0;i<m;i++){
        int k,e;
        cin>>k>>e;
        for(int j=k;j<=e;j++){
            t[j]=0;
        }
    }
    int sum=0;
    for(int i=0;i<=l;i++){
        if(t[i]==1){
            sum++;
        }
    }
    cout<<sum;
    return 0;
}