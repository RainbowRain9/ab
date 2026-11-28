/*
题目：判断 C、A、T 是否各出现一次且按顺序排列（早期版本）
描述：输入 t 个字符串，判断每个字符串中是否恰好包含一个 'C'、一个 'A'、一个 'T' 且位置满足 C 在 A 前、A 在 T 前，输出 YES 或 NO。
*/
#include <bits/stdc++.h>
using namespace std;
bool cal(string s){
    int sum=0,sum1=0,sum2= 0;
    int z1,z2,z3;
    for (int i=0;i<s.size();i++) {
        if (s[i]=='C'){
            sum++;
            z1=i;
        }
        if (s[i]=='A'){
            sum1++;
            z2=i;
        }
        if (s[i]=='T'){
            sum2++;
            z3=i;
        }
    }
    return sum==1&&sum1==1&&sum2==1&&z1<z2&&z2<z3;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        if(cal(s)){
            cout<<"YES"<<endl;
        }else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}