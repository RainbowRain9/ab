#include<bits/stdc++.h>
using namespace std;
int month[12]={31,28,31,30,31,30,31,31,30,31,30,31};
int y,m,d;
void a(){
    month[2]=28+(y%4==0&&y%100!=0||y%400==0);
}
int main(){
    cin>>y>>m>>d;
    int y1=y,m1=m,d1=d;
    d--;
    a();
    if(d<1){
        m--;
        d=month[m];
        if(m<1){
            y--;
            m=12;
        }
    }
    cout<<y<<" "<<m<<" "<<d<<endl;
    d1++;
    a();
    if(d1>month[m1-1]){
        m1++;
        d1=1;
        if(m1>12){ 
            y1++;
            m1=1;
        }
    }
    cout<<y1<<" "<<m1<<" "<<d1<<endl;
    return 0;
}