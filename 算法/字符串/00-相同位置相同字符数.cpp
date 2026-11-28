/*
题目：统计相同位置上的相同字符个数
描述：输入两个字符串，比较它们在相同下标位置上的字符，输出字符相同的总个数。
*/
#include <bits/stdc++.h>
#include <string>
using namespace std;
int fun(string s,string s1){
    int sum=0,s2=0;
    if(s.size()<s1.size()){
        s2=s.size();
    }else {
        s2=s1.size();
    }
    for(int i=0;i<s2;i++){
        if(s[i]==s1[i]){
            sum++;
        }
    }
    return sum;
}
int main(){
    string a,a1;
    cin>>a>>a1;
    cout<<fun(a,a1);
    return 0;
}