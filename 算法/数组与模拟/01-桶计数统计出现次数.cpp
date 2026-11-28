/*
题目：桶计数统计整数出现次数
描述：输入 n 个 0~1000 之间的整数，按从小到大的顺序输出所有出现过的数字及其出现次数。
*/
#include<bits/stdc++.h>
using namespace std;
int main(){
    int arr[1000]={0},n,x;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>x;
        arr[x]+=1;
    }
    for(int i=0;i<=1000;i++){
        if(arr[i]==0){
            continue;
        }
        cout<<i<<" "<<arr[i]<<endl;
    }
    return 0;
}