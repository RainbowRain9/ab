#include<bits/stdc++.h>
using namespace std;
char ASCLL(int a){
    return (char)a;
}
int main(){
    int a[3],b=0;
    cin >> a[0] >> a[1] >> a[2];
    for(int i=0;i<8;i++){
        for(int j=0;j<16;j++){
            b++;
            if(a[0]==b){
                cout<<ASCLL(a[0]);
            }else if(a[1]==b){
                cout<<ASCLL(a[1]);
            }else if(a[2]==b){
                cout<<ASCLL(a[2]);
            }else{
                cout<<"*";
            }
        }
        cout<<endl;
    }
    return 0;
}