#include<bits/stdc++.h>
using namespace std;
int main(){
    int year,month,day;
    cin>>year>>month>>day;
    int m[12]{31,28,31,30,31,30,31,31,30,31,30,31};
        m[1]=28+(year%4==0&&year%100!=0||year%400==0);
        int ans=day;
        for(int i=1;i<year;i++){
            if((i%4==0&&i%100!=0)||i%400==0){
                ans+=366;
            }else{
                ans+=365;
            }
        }
        for(int i=0;i<month-1;i++){
            ans+=m[i];
        }
        ans = ans % 7;
        string week[7]{"Sunday","Monday","Tuesday","Wednesday","Thursday","Friday","Saturday"};
        cout<<week[ans];
        return 0;
}