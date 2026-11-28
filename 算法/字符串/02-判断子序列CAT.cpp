/*
题目：判断字符串是否包含子序列 CAT
描述：输入 t 个字符串，判断每个字符串中是否能按先后顺序依次找到字符 'C'、'A'、'T'（即包含子序列 CAT），输出 YES 或 NO。
*/
#include <bits/stdc++.h>
#include <string>
using namespace std;
bool a(string s){
    string t="CAT";
    int sum=0;
    for(int i=0;i<s.length();i++){
        if(s[i]==t[sum]){
            sum++;
        }
        if(sum==3){
            return true;
        }
    }
    return false;
}
int main(){
    int t;
    cin>>t;
    while (t--) {
        string s;
        cin>>s;
        if(a(s)){
            cout<<"YES"<<endl;
        }else {
            cout<<"NO"<<endl;
        }
    }
    return 0;
}