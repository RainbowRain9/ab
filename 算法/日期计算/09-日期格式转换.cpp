/*
题目：日期格式转换
描述：输入 MM-DD-YYYY 格式的日期，将其转换为 YYYY-MM-DD 格式输出。
*/
#include <bits/stdc++.h>
#include <cstdio>
using namespace std;
int main(){
    char n,n1,n2,n3,y,y1,r,r1;
    scanf("%c%c-%c%c-%c%c%c%c",&y,&y1,&r,&r1,&n,&n1,&n2,&n3);
    printf("%c%c%c%c-%c%c-%c%c",n,n1,n2,n3,y,y1,r,r1);
    return 0;
}