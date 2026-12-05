#include<bits/stdc++.h>
using namespace std;
struct br{
    string hm;
    int old;
} arr[100],a[100];
bool cmp(br a,br b){
    if(a.old>=60&&b.old<60){
        return 1;
    }
    else if(a.old<60&&b.old>=60){
        return 0;
    }
    else if(a.old>=60&&b.old>=60){
        if(a.old>b.old){
            return 1;
        }
        else{
            return 0;
        }
    }
    return 0;
};
int main(){
    int n,y=0;
    cin>>n;
    for(int i=0; i<n; i++){
        cin>>arr[i].hm>>arr[i].old;
        if(arr[i].old<60){
            a[y].hm=arr[i].hm;
            y++;
        }
    }
    sort(arr,arr+n,cmp);
    for(int i=0; i<n; i++){
        if(arr[i].old>=60){
            cout<<arr[i].hm<<endl;
        }
    }
    for(int i=0; i<y; i++){
        cout<<a[i].hm<<endl;
    }
    return 0;
}