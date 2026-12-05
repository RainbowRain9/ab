#include <bits/stdc++.h>
using namespace std;
struct dz{
    string c;
    int size;
};
int main(){
    int n,sum=0;
    cin>>n;
    dz arr[100],y;
    for(int i=0; i<n; i++){
        cin>>arr[i].c>>arr[i].size;
    }
    cin>>y.c>>y.size;
    for(int i=0; i<n; i++){
        if(arr[i].c==y.c&&arr[i].size==y.size||arr[i].c==y.c&&arr[i].size==y.size+1||arr[i].c==y.c&&arr[i].size==y.size-1){
            sum++;
        }
    }
    if(sum>0){
        cout<<sum;
    }
    else{
        cout<<"no";
    }
    return 0;
}