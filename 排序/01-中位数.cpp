/*
题目：中位数
描述：给定 n 个数，先排序，再输出中位数（偶数个时输出两数平均值）。
*/
#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    double arr[500];
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        arr[i] = x;
    }
    sort(arr, arr + n);
    for (int i = 0; i < n; i++)
    {
        cout << arr[i];
    }
    cout << endl;
    if (n % 2 == 0)
    {
        cout << (1.0 * arr[n / 2] + arr[n / 2 - 1]) / 2;
    }
    else
    {
        cout << arr[n / 2];
    }
    return 0;
}
