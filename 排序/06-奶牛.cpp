#include<bits/stdc++.h>
using namespace std;
int main(){
    int sum=0,n,h,nn[100];
    cin>>n>>h;
    for(int i=0;i<n;i++){
        cin>>nn[i];
    }
    sort(nn,nn+n,greater<int>());
    for(int i=0;i<n;i++){
        if(sum>=h){
            cout<<i;
            break;
        }
        sum+=nn[i];
    }
    return 0;
}