/*
题目：快速排序（挖坑法）
描述：输入 n 个整数，使用手写快速排序（挖坑法分区 + 递归）将其从小到大排序并输出。
*/
#include <algorithm>
#include <bits/stdc++.h>
#include <iostream>
using namespace std;

// 分区（挖坑法）：选 A[l] 为基准值 p，将其归位到最终位置，返回该位置
// 效果：p 左边都 <= p，p 右边都 >= p
int partition(int A[], int l, int h) {
    int p = A[l];  // 基准值，取出后 A[l] 视为一个"坑"
    while (l < h) {
        // 从右向左找第一个 < p 的数，填入左边的坑
        while (l < h && A[h] >= p) {
            h--;
        }
        A[l] = A[h];  // 填坑，此时 A[h] 成为新坑
        // 从左向右找第一个 > p 的数，填入右边的坑
        while (l < h && A[l] <= p) {
            l++;
        }
        A[h] = A[l];  // 填坑，此时 A[l] 成为新坑
    }
    A[l] = p;  // 两指针相遇，坑位即基准值最终位置
    return l;
}

// 快速排序：对 A[l..h] 递归排序
void quickSort(int A[], int l, int h) {
    if (l < h) {  // 至少两个元素才需要排
        int pos = partition(A, l, h);   // 基准值归位，左右两侧尚未有序
        quickSort(A, l, pos - 1);       // 递归排左半部分
        quickSort(A, pos + 1, h);       // 递归排右半部分
    }
}

int main() {
    int n;
    cin >> n;
    int A[n];
    for (int i = 0; i < n; i++) {
        cin >> A[i];
    }
    quickSort(A, 0, n-1);
    for (int i = 0; i < n; i++) {
        cout << A[i] << " ";
    }
    return 0;
}