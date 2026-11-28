/*
题目：配对碱基链（DNA 互补配对）
描述：输入一条由 A、T、C、G 组成的 DNA 碱基链字符串，按 A 与 T 互换、C 与 G 互换的规则输出互补碱基链。
*/
#include <bits/stdc++.h>
#include <string>
using namespace std;
int main() {
    string a;
    cin >> a;
    for (int i = 0; i < 255; i++) {
        if (a[i] == 'A') {
            a[i] = 'T';
        }else if (a[i] == 'T') {
            a[i] = 'A';
        }else if (a[i] == 'C') {
            a[i] = 'G';
        }else if (a[i] == 'G') {
            a[i] = 'C';
        }
    }
    cout << a;
    return 0;
}