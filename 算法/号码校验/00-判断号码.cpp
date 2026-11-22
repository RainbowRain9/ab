#include<bits/stdc++.h>
using namespace std;
string mod="0123456789x";
int main(){
    string s,ans;
    cin>>s;
    ans=s;
    s.erase(11,1);
    s.erase(5,1);
    s.erase(1,1);
    int sum=0;
    for(int i=0;i<s.size()-1;i++){
        sum+=(s[i]-'0')*(i+1);
    }
    if(mod[sum%11]==ans[12]){
        cout<<"Right";
    }else{
        ans[12]=mod[sum%11];
        cout<<ans;
    }
    return 0;
} 