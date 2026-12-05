#include <bits/stdc++.h>
using namespace std;
int main() {
    int n=17,m=10,d=0,c=2;
    while(m!=n){
        if(c==0||c==1){
            m+=7;
        }
        m-=1;
        d+=1;
        c=(c+1)%7;
        cout<<m<<" "<<d<<" "<<" "<<c<<endl;
    }
    cout<<d;
    return 0;
}