#include<bits/stdc++.h>
using namespace std;
int f[]={7,9,10,5,8,4,2,1,6,3,7,9,10,5,8,4,2};
string m="10X98765432";
int main(){
    int n,sum1=0;
    string s;
    cin>>n;
    while(n--){
        int sum=0; // 每次要刷新不然数值会一直叠加
        cin>>s;
        for(int i=0;i<17;i++){
            sum+=f[i]*(s[i]-'0'); //减字符0让S变成数字
        }
        if(m[sum%11]!=s[17]){
            cout<<s<<endl;
            sum1++;
        }
    }
    if(sum1==0){
        cout<<"All passed"<<endl;
    }
    return 0;
}