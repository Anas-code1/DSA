#include<iostream>
using namespace std;
int ToDecimal(int binary){
    int power=1;
    int ans=0;
    int remainder;
    while(binary>0){
         remainder=binary%10;
         binary=binary/10;
         ans=ans+(remainder*power);
         power=power*2;
     }
     return ans;
}
int main(){
    int binary;
    cout<<"Enter binary no:";
    cin>>binary;
    cout<<"the decimal is   "<<ToDecimal(binary)<<endl;
    return 0;
}