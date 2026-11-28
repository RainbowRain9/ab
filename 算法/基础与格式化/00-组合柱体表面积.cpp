/*
题目：计算组合柱体表面积
描述：输入半径 r 和高 h，计算由半圆柱与三棱柱组合而成的立体图形总表面积，结果保留 3 位小数。
*/
#include<bits/stdc++.h>
#include<cmath>
#include<iomanip>
using namespace std;
int main(){
    double r,h;
    double p=3.14;
    cin>>r>>h;
    double dm=0.5*p*r*r;
    double bm=2.0*r*r;
    double sm=dm+bm;
    double dz=p*r;
    double hc=2.0*r;
    double zb=2.0*sqrt(2.0)*r;
    double xb=dz+hc+zb;
    double zm=2.0*sm+xb*h;
    cout<<fixed<<setprecision(3)<<zm;
    return 0;
}