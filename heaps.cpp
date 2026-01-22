#include<iostream>
#include<vector>
using namespace std;
void heapify(vector<int> &arr,int size, int i){
    int largest = i;
    int left = 2*i;
    int right = 2*i + 1; 

    if(left<size && arr[largest]<arr[left]){
        largest = left;
    }
    if(right<size && arr[largest]<arr[right]){
        largest = right;
    }

    if(largest != i){
        swap(arr[largest], arr[i]);
        heapify(arr, size, largest);
    }
}

void insertHeap(vector<int> &arr,int size, int val){
     arr.push_back(val);     
    int index = arr.size() - 1;
    arr[index]= val;
    while(index > 1){
        int parent=index/2;
        if(arr[index]>arr[parent]){
            swap(arr[index],arr[parent]);
            index = parent;
        } else{
            return ;
        }
    }

}

void deleteRoot(vector<int> &arr){
      if (arr.size() == 0)
        {
            cout << "nothing to delete" << endl;
            return;
        }
     swap(arr[1],arr[arr.size()-1]);
     arr.pop_back();
     int i =1; 
     while(i<arr.size()){
        int left = i*2;
        int right = i*2 + 1;
        int largest = i;

        if(left<arr.size() && arr[largest]<arr[left]){
            largest = left;
        }
        if(right<arr.size() && arr[largest]<arr[right]){
            largest = right;
        }
        if(i != largest){
            swap(arr[i],arr[largest]);
            i = largest;
        }
        else{
            return;
        }
     }
}

void deleteAtIndex(vector<int> &arr, int index){
       if(arr.size() <= 1 || index <= 0 || index >= arr.size()){
        cout << "invalid index" << endl;
        return;
    }

   
    swap(arr[index], arr[arr.size() - 1]);
    arr.pop_back();

    int i = index;

   
    while(i > 1){
        int parent = i / 2;
        if(arr[i] > arr[parent]){
            swap(arr[i], arr[parent]);
            i = parent;
        } else {
            break;
        }
    }
     while(i<arr.size()){
        int left = i*2;
        int right = i*2 + 1;
        int largest = i;

        if(left<arr.size() && arr[largest]<arr[left]){
            largest = left;
        }
        if(right<arr.size() && arr[largest]<arr[right]){
            largest = right;
        }
        if(i != largest){
            swap(arr[i],arr[largest]);
            i = largest;
        }
        else{
            return;
        }
     }
}

void print(vector<int> &arr){
    for(int i=1;i<arr.size();i++){
        cout<<arr[i]<< " ";
    }
    cout<<endl;
}

void heapSort(vector<int> &arr){
    int size = arr.size();
    while(size>1){
    swap(arr[1],arr[size-1]);
    size--;
    heapify(arr, size, 1);
    }
}

int main(){

    vector<int> arr = {-1,2,3,4,5,6,7,8,9,10};
    cout<<"array before heap:"<<endl;
    print(arr);
    cout<<endl;
    int size = arr.size();
    cout<<"heafipying...."<<endl;
    for(int j=(size/2);j>=1;j--){
        heapify(arr,size,j);
    }
    print(arr);

    insertHeap(arr, arr.size(), 90);

    cout<<endl<<"after inserting another element";
     print(arr);
    
    cout<<"after deleting the root node:";
    deleteRoot(arr);
    print(arr);

    cout<<"after deleting at specific index:";
    deleteAtIndex(arr,5);
    print(arr);


    cout<<endl;

    cout<<"after sorting: ";
    heapSort(arr);
    print(arr);


    return 0;
}