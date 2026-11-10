#include <bits/stdc++.h>
using namespace std;
bool cum(int a,int b){
    if(a<0&&b>0){
        return 1;
    }else{
        return 0;
    }
    if(a<0){
        return 1;
    }else{
        return 0;
    }
}
int main(){
    int n,a[100];
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    sort(a,a+n,cum);
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }
    return 0;
}