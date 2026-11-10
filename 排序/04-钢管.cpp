#include <bits/stdc++.h>
using namespace std;
struct gg{
    int l;
    int zj;
    long long bm;
};
int main(){
    int n,sum=0;
    cin>>n;
    gg arr[100];
    for(int i=0;i<n;i++){
        cin>>arr[i].l>>arr[i].zj>>arr[i].bm;
    }
    for(int i=0;i<n;i++){
        if(arr[sum].l<arr[i].l){
            sum=i;
        }else if(arr[sum].l==arr[i].l){
            if(arr[sum].zj>arr[i].zj){
                sum=i;
            }else if(arr[sum].zj==arr[i].zj){
                if(arr[sum].bm<arr[i].bm){
                    sum=i;
                }
            }
        }
    }
    cout<<arr[sum].bm;
    return 0;
}