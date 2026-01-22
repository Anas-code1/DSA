#include<iostream>
#include<vector>
using namespace std;
// int main(){
//     vector<int> vec={1,2,3,4,5,6,7,8,9,10};
//     int target;
//     cout<<"Enter the target";
//     cin>>target;
//     int sum=0;
//     for(int i=0;i<vec.size();i++){
//         for(int j=i+1;j<vec.size();j++){
//             sum=vec[i]+vec[j];
//             if(sum==target){
//                 cout<<vec[i]<<" "<<vec[j];
//                 continue;
//             }
//         }
//         cout<<endl;
//     }
// }
//More good approach
void PairSum(vector<int> arr,int t){
    int target=t;
    for(int i=0,j=arr.size()-1;i<arr.size(); ){
        if(arr[i]+arr[j]==target){
             cout<<arr[i]<<endl;
             cout<<arr[j]<<endl;

        }
    else if(arr[i]+arr[j]>target){
             i=i;
             j++;
        }
    else{
        i++;
        j=j;
    }
    }
}

int main(){
    vector<int> arr={4,5,6,7,8,9,12,23,45};
    int target;
    cout<<"enter the target";
    cin>>target;
    PairSum(arr,target);
    return 0;
}