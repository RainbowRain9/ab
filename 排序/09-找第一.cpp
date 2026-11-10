#include<bits/stdc++.h>
using namespace std;
struct node{
    string s;
    int k;
} a[30];
int main(){
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>a[i].s>>a[i].k;
    }
    node na;
    na.k=0;
    for(int i=0;i<n;i++){
        if(a[i].k>na.k){
            na=a[i];
            continue;
        }
        if(a[i].k==na.k){
            if(a[i].s<na.s){
                na=a[i];
            }
        }
    }
    cout<<na.s<<" "<<na.k<<endl;
    return 0;
}