//偶数在前、奇数在后，各自内部升序。
#include <bits/stdc++.h>
using namespace std;
bool cmp (int a ,int b) {
    if ((a % 2 + 2) % 2 != (b % 2 + 2) % 2){
        return 0;
    }
    return a<b;
}
int main(){
    int arr[5];
    for(int i = 0; i < 5; i++){
        cin >> arr[i];
    }
    sort(arr,arr+5,cmp);
    for(int i = 0; i < 5; i++){
        cout << arr[i]<<" ";
    }
    return 0;
}