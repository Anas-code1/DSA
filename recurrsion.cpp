#include<iostream>
using namespace std;
//fibonacci series  0,1,1,2,3,5,8,13,21,34, 55.........
int recur(int n){
    if(n == 0 || n==1){
        return n;
    }
    
    return recur(n-1) + recur(n-2);
   
    
}

int main(){

    int res = recur(10);

    cout<<"result is :"<<res<<endl;

    return 0;
}