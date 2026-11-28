#include<bits/stdc++.h>
using namespace std;
int main(){
int n, limit, i;
cin >> n;
if (n <= 1)
    printf("%d非素数", n);
else {
    limit = sqrt(n) + 5;   //被改大了！
    for (i = 2; i < limit; i++)
        if (n % i == 0) {
            printf("%d非素数", n);
            break;
        }
    if (i >= limit)
        printf("%d是素数", n);
}
    return 0;
}