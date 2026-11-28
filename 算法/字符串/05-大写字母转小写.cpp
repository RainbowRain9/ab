/*
题目：字符串大写字母转小写
描述：依次输入 5 个字符串，将每个字符串中的大写英文字母转换为小写字母后逐行输出。
*/
#include <bits/stdc++.h>
#include <string>
using namespace std;
int main(){
    string a;
    for(int i=0;i<5;i++){
        cin>>a;
        for(int j=0;j<a.length();j++){
            if(a[j]>='A'&&a[j]<='Z'){
                a[j]=a[j]+'a'-'A';
            }
        }
        cout<<a<<endl;
    }
    return 0;
}