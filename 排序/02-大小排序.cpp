//
#include<bits/stdc++.h>
using namespace std;
bool cum(int a,int b){
    int sum=0,sum2=0;
    for(int i=1;i<10000;i*=10){
        sum+=a/i%10;
        sum2+=b/i%10;
    }
    if(sum>sum2){
        return 0;
    }else if(sum<sum2){
        return 1;
    }else{
        if(a>b){
            return 0;
        }else if(a<b){
            return 1;
        }
    }
} ;
int main(){
    int n,arr[100];
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    sort(arr,arr+n,cum);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}