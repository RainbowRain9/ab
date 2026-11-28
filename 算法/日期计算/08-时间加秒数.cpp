/*
题目：时间加秒数换算
描述：输入“时:分:秒,增加的秒数”，计算加上该秒数并按 60 进位后的新时间（时:分:秒）。
*/
#include<stdio.h>
#include<bits/stdc++.h>
using namespace std;
int main(){
    int s,f,m,j;
    scanf("%d:%d:%d,%d",&s,&f,&m,&j);
    m=m+j;
    if(m>=60){
        m-=60;
        f+=1;
    }
    if(f>=60){
        f-=60;
        s+=1;
    }
    printf("%d:%d:%d",s,f,m);
    return 0;
}