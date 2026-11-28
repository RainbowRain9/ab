/*
题目：浮点数倒三角格式化输出
描述：输入一个双精度浮点数 a，按 %6.2lf 格式分三行分别输出 3 个、2 个、1 个该数。
*/
#include <bits/stdc++.h>
#include <cstdio>
using namespace std;
int main() {
    double a;
    cin >> a;
    printf("%6.2lf%6.2lf%6.2lf\n", a, a, a);
    printf("%6.2lf%6.2lf\n", a, a);
    printf("%6.2lf\n", a);
    return 0;
}