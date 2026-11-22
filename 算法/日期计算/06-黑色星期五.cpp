#include<bits/stdc++.h>
using namespace std;
int m[12]{31,28,31,30,31,30,31,31,30,31,30,31};
int main(){
    int w,ans=13-1;
    cin>>w;
    for(int i=0;i<12;i++){
        int tmp=(ans+w)%7;
        // cout<<tmp<<" ";
        if(tmp==5){
           cout<<i+1<<endl;
        }
        ans+=m[i]; 
    }
    return 0;
}