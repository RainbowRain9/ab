#include <bits/stdc++.h>
using namespace std;
struct sd {
    string name;
    int s;
    int w;
    int y;
    int d;
} arr[40];
bool cmp(sd a, sd b) {
    int a1 = a.s + a.w + a.y + a.d, b1 = b.s + b.w + b.y + b.d;
    if (a1 > b1) {
        return 1;
    } else {
        return 0;
    }
};
int main() {
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> arr[i].name >> arr[i].s >> arr[i].w >> arr[i].y >> arr[i].d;
    }
    sort(arr, arr + n, cmp);
    for (int i = 0; i < 3; i++) {
        cout << arr[i].name << endl;
    }
    return 0;
}
