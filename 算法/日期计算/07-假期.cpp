#include <bits/stdc++.h>
using namespace std;
int y;
int month[12]{31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
void a(){
    month[1] = 28 + (y % 4 == 0 && y % 100 != 0 || y % 400 == 0); // 是赋值=，不是比较==
}
int weekend(int m, int d ,int w)
{
    int ans = d;
    for (int i = 0; i < m - 1; i++)
    {
        ans += month[i];
    }
    int wk = (ans-1+w-1) % 7;
    return wk;
}
int main()
{
    int w,sum;
    cin>>y;
    a();
    if(month[1]==29){
        sum=366;
    }else{
        sum=365;
    }
    int mt[4], dy[4];
    for(int i=0;i<4;i++){
        cin>>mt[i]>>dy[i];
    }
    cin>>w;
    int q = sum / 7; 
    int r = sum % 7;
    int ans = q * 2+12;
    for (int i = 1; i <= r; i++) {
        int k = (w -1 + i) % 7;
        if (k == 0 || k == 6) ans++;
    }
    for(int i=0;i<4;i++){
        int ab=weekend(mt[i],dy[i],w);
        if(ab==5||ab==6){
            ans--;
        }
    }
    if(weekend(mt[0],dy[1],w)==5||weekend(mt[0],dy[1],w)==6){
        ans--;
    }
    if(weekend(mt[0],dy[2],w)==5||weekend(mt[0],dy[2],w)==6){
        ans--;
    }
    cout<<ans-3;
    return 0;
}