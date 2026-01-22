#include<iostream>
#include<vector>
using namespace std;
class dsaSeries{
    public:
      void reverse(vector<int> &arr){
        int temp;
        int size=arr.size()-1;
        for(int i=0;i<arr.size()/2;i++){
           temp=arr[size];
           arr[size]=arr[i];
           arr[i]=temp;
           size--;
        }
        for(int val:arr){
          cout<<val<<" "<<endl;
        }
      }
};
int main(){
  vector<int> vec= {1, 2, 3, 4, 5};
  dsaSeries d;
  d.reverse(vec);

  return 0;
}