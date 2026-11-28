/*
题目：5x5 矩阵交换指定两列
描述：输入一个 5x5 的整数矩阵以及两个列号 a 和 b（1~5），将第 a 列与第 b 列交换后输出整个矩阵。
*/
#include <bits/stdc++.h>
using namespace std;
int arr[10][10],a,b,sum[0][4];
int main(){
    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
            sum[i][j]=0;
        }
    }
    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
            cin>>arr[i][j];
        }
    }
    cin>>a>>b;
    a--;
    b--;
    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
            if(a==i){
                sum[0][j]=arr[j][a];
                arr[j][a]=arr[j][b];
                arr[j][b]=sum[0][j];
            }
        }
    }
    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}