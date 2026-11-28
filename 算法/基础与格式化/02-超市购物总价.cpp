/*
题目：超市购物小票总价计算（supermarket）
描述：从 supermarket.in 读入商品种类数 n 及每件商品的“数量*单价”，计算购物总金额并保留 2 位小数输出。
*/
#include <cstdio>
#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("supermarket.in", "r", stdin);
    freopen("supermarket.out", "w", stdout);
    double a[100],b[100];
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%lf*%lf",&b[i],&a[i]);
    }
    double sum=0;
    for(int i=0;i<n;i++){
        sum+=b[i]*a[i];
    }
    printf("%.2lf\n",sum);
    return 0;
}