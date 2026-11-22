#include <bits/stdc++.h>
using namespace std;
int month[12]{31,28,31,30,31,30,31,31,30,31,30,31}; //2月把28当做基础数，后面再加上函数来进行打补丁
int y,m,d;
void a(){
    month[1]=28+(y%4==0&&y%100!=0||y%400==0); //这边把2月写成1，因为定义的12是0~11，所以要变成1
}
int main(){
    cin>>y>>m>>d;
    int y1=y,m1=m,d1=d;
    d1--;
    a();
    if(d1<1){
        m1--;
        if(m1<1){
            m1=12;
            y1--;
        }
        d1=month[m1-1]; //在判断之后再运行不然有可能M1=1减完变成0
    }
    cout<<y1<<" "<<m1<<" "<<d1<<endl;
    d++;
    a();
    if(d>month[m-1]){
        d=1;
        m++; //在判断前加1不然判断的是原本的月份
        if(m>12){
            m=1;
            y++;
        }
    }
    cout<<y<<" "<<m<<" "<<d;
    return 0;
}