#include<bits/stdc++.h>
using namespace std;
int y,m,d;
int month[12]{31,28,31,30,31,30,31,31,30,31,30,31};
void a(){
    month[1]=28+(y%4==0&&y%100!=0||y%400==0); //判断2月是不是29天如果后面条件符合，返回的值是1，所以可以判断是不是29天，并且赋值
}
int main(){
    int k;
    cin>>y>>m>>d>>k;
    d+=k;
    a();
    while(1){
        if(d>month[m-1]){ 
            d=d-month[m-1]; 
            m++; 
        }
        if(m>12){  
            y++; 
            m=1;
        }
        if(d<month[m-1]){
            break ;
        }
    }
    if(m/10==0&&d/10==0){
        cout<<y<<"-"<<0<<m<<"-"<<0<<d;
    }else if(m/10==0&&d/10!=0){
        cout<<y<<"-"<<0<<m<<"-"<<d;
    }else if(m/10!=0&&d/10==0){
        cout<<y<<"-"<<m<<"-"<<0<<d;
    }else{
        cout<<y<<"-"<<m<<"-"<<d;
    }
    return 0;
}