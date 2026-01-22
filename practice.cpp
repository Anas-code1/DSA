#include<iostream>
using namespace std;
//bubbleSort for arrays
void bubbleSort(int arr[],int size){
     for(int i=0;i<size;i++){
        for(int j=0;j<size-i-1;j++){
            if(arr[j]>arr[j+1]){
                int temp = arr[j];
                arr[j]= arr[j+1];
                arr[j+1]= temp;
            }
        }
     }
}


int main(){
   int arr[10] = {10,9,8,7,6,5,4,3,2,1};
   bubbleSort(arr,10);
   for(int i=0;i<10;i++){
    cout<<arr[i]<<"  ";
   }
   return 0;
}