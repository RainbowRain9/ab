#include<bits/stdc++.h>
using namespace std;
struct pm{
    string name;
    int time;
} arr[100];
bool cmp(pm a,pm b){
    if(a.time<b.time){
        return 1;
    }else{
        return 0;
    }
};
int main(){
    int n,k;
    cin>>n>>k;
    for(int i=0;i<n;i++){
        cin>>arr[i].name>>arr[i].time;
    }
    sort(arr,arr+n,cmp);
    cout<<arr[k-1].name;
    return 0;
}