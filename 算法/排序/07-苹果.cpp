#include <iostream>
#include <algorithm>
using namespace std;
int main(){
    int n,m,a[100],sum=0;
    cin>>n>>m;
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    sort(a,a+n);
    for(int i=0;;i++){
        if(sum>=m){
            cout<<i;
            break;
        }
        sum+=a[i];
    }
    return 0;
}