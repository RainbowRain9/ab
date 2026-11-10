#include<bits/stdc++.h>
using namespace std;
struct node {
      int x, y;
};  
int call(node a, node b) {
    return sqrt((a.x-b.x)*(a.x-b.x)+(a.y-b.y)*(a.y-b.y));
}   
int cal2(node a, node b) {
    return abs(a.x-b.x)+abs(a.y-b.y);
} 
int cal3(node a, node b) {
    return max(abs(a.x-b.x),abs(a.y-b.y));
}
int main(){
    node a,b;
    cin>>a.x>>a.y;
    cin>>b.x>>b.y;
    cout<<call(a,b)<<endl;
    cout<<cal2(a,b)<<endl;
    cout<<cal3(a,b)<<endl;
    return 0;
}