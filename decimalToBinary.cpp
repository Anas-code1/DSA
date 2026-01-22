#include<iostream>
using namespace std;
int Binary(int decimal){
    int power=1;
    int ans=0;
    int remainder;
    while(decimal>0){
         remainder=decimal%2;
         decimal=decimal/2;
         ans=ans+(remainder*power);
         power=power*10;
     }
     return ans;
}
int main(){
    int decimal;
    cout<<"Enter decimal no:";
    cin>>decimal;
    cout<<"the binaryn is   "<<Binary(decimal)<<endl;
    return 0;
}