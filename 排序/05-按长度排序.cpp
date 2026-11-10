/*
题目：按长度排序
描述：按字符串长度升序排序，长度相同则按字典序排序。
*/
#include <bits/stdc++.h>
using namespace std;
bool cmp(string a, string b){
    if(a.length()<b.length()){
        return 1;
    } else if(a.length()>b.length()){
        return 0;
    }
} ;
int main(){
    int n;
    cin>>n;
    string a[n],s;
    for(int i=0;i<n;i++){
        cin>>s;
        a[i]=s;

    }
    sort(a,a+n,cmp);
    for(int i=0;i<n;i++){
        cout<<a[i]<<endl;
    }
    return 0;
}