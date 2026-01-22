#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector <int> arr={1,2,3,2,2,2,6,2,5,2,24,2};
    int freq=0;
    int ans=arr[0];
    for(int i=0;i<arr.size();i++){
        if(freq==0) ans=arr[i];
        if(ans==arr[i]){
            freq++;
        } else{
            freq--;
        }
        cout<<"frq is "<<freq;
    }
   
}