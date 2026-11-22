#include<bits/stdc++.h>
using namespace std;
int month[12]{31,28,31,30,31,30,31,31,30,31,30,31};
int a(int y,int m,int d){
    if((y%4==0&&y%100!=0)||y%400==0){ //判断2月是不是29天
        month[1]=29;
    }else{
        month[1]=28;
    }
    int ans=d;
    for(int i=0;i<y;i++){
        if((i%4==0&&i%100!=0)||i%400==0){ //同样判断2月是不是29天，但判断成功后是天数加366天失败是天数+365天
            ans+=366;
        }else{
            ans+=365;
        }
    }
    for(int i=0;i<m-1;i++){
        ans+=month[i];//判断现在这个月剩下的天数
    }
    return ans;
}
int main(){
    int y1,m1,d1;
    cin>>y1>>m1>>d1;
    int ans1=a(y1,m1,d1);
    int y2,m2,d2;
    cin>>y2>>m2>>d2;
    int ans2=a(y2,m2,d2);
    cout << ans1 << " " << ans2 << endl;
    cout<<abs(ans1-ans2); //绝对值保证不会出现负数
    return 0;
}