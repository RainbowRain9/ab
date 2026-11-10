#include<bits/stdc++.h>
using namespace std;
struct sd{
    string x;
    double tall;
} ;
bool cmp(sd a,sd b){
    if(a.x=="male"&&b.x=="female"){
        return 1;
    }else if(a.x==b.x){
        if(a.x=="male"){
            if(a.tall<b.tall){
                return 1;
            }else{
                return 0;
            }
        }else{
            if(a.tall>b.tall){
                return 1;
            }else{
                return 0;
            }
        }
    }else{
        return 0;
    }
}
int main(){
    int n;
    cin>>n;
    sd arr[40];
    for(int i=0;i<n;i++){
        cin>>arr[i].x>>arr[i].tall;
    }
    sort(arr,arr+n,cmp);
    for(int i=0;i<n;i++){
        printf(%2.lf,/d&&arr[i].tall);
    }
    return 0;
}