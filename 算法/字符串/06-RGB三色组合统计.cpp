/*
题目：RGB 三色字符排序与成套统计
描述：输入含 R、G、B 的字符串，先输出按字典序排序后的字符串，再按每套消耗 1 个 R、2 个 G、3 个 B
统计最多可组成的套数。
*/
#include <algorithm>
#include <bits/stdc++.h>
#include <ostream>
#include <string>
using namespace std;
int main() {
    string a;
    int sum = 0, s[3] = {0, 0, 0};
    cin >> a;
    sort(a.begin(), a.end());
    cout << a << endl;
    for (int i = 0; i < a.length(); i++) {
        if (a[i] == 'R') {
            s[0]++;
        }
        if (a[i] == 'G') {
            s[1]++;
        }
        if (a[i] == 'B') {
            s[2]++;
        }
    }
    while (1) {
        s[0] -= 1;
        s[1] -= 2;
        s[2] -= 3;
        sum++;
        if (s[0] <= 0 || s[1] <= 0 || s[2] <= 0) {
            break;
        }
    }
    cout << sum;
    return 0;
}