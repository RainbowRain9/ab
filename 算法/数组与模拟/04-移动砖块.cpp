/*
题目：移动砖块（均分高度最少移动次数）
描述：多组测试数据（n=0 结束），每组给定 n 堆砖块的高度，计算将所有砖堆调整为相同高度最少需要移动多少块砖。
*/
#include <bits/stdc++.h>
using namespace std;
int main() {
    while (1) {
        int n, ans = 0, sum = 0;
        cin >> n;
        if(n==0){
            break;
        }
        int a[n];
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            sum += a[i];
        }
        sum /= n;
        for (int i = 0; i < n; i++) {
            if (a[i] > sum) {
                ans += a[i] - sum;
            } else if (a[i] < sum) {
                ans += sum - a[i];
            }
        }
        cout << ans / 2 << endl;
    }

    return 0;
}