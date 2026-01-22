#include<iostream>
#include<vector>
#include <utility>
using namespace std;

void selection_sort(int arr[], int n){
    for(int i=0;i<n-1;i++){
        int minIndex = i;
        //find the minimum in the array
        for(int j=i;j<n;j++){
            if(arr[j]<arr[minIndex]) minIndex = j;
        }
        //swap the arr[i] with the minimum we found 
        int temp = arr[minIndex];
        arr[minIndex] = arr[i];
        arr[i]= temp;
    }
}

void merge(int arr[], int low, int mid, int high ){
    vector <int> temp;
    int i=low, j=mid+1;
    while(i<=mid && j<=high){
        if(arr[i]<arr[j]){
            temp.push_back(arr[i]);
            i++;
        } else {
            temp.push_back(arr[j]);
            j++;
        }
    }
    while(i<=mid){
        temp.push_back(arr[i]);
            i++;
    }
    while(j<=high){
       temp.push_back(arr[j]);
            j++; 
    }

    for(int i =0;i<temp.size();i++){
        arr[low+i]=temp[i];
    }
}



void mergeSort(int arr[], int low, int high){
    if(low>=high) return ;
    int mid = (low+high)/2;
    mergeSort(arr,low,mid);
    mergeSort(arr,mid+1,high);
    merge(arr,low,mid, high);
}

int partition(int arr[], int low, int high){
	int pivot = arr[high];
	int i=low, j=high-1;
	while(i<j){
				while(arr[i]<=pivot && i<=high-1)    i++;
	
				while(arr[j]>pivot && j>=low+1)         j--;

				if(i<j) swap(arr[i],arr[j]);
	}
	swap(arr[i], arr[high]);
	return i;
	
}

void quickSort(int arr[],int low, int high){
	if(low>=high) return;
	int partitionIndex = partition(arr,low,high);
	quickSort(arr,low,partitionIndex-1);
	quickSort(arr,partitionIndex+1,high);
}

void bubble_sort(int arr[], int n){
    for(int i=n-1;i>=1;i--){
        int didswap = 0;
      for(int j=0;j<=i-1;j++){
        if(arr[j]>arr[j+1]){
            int temp = arr[j];
            arr[j]=arr[j+1];
            arr[j+1]=temp;
            didswap = 1 ;
        }
      }
      if(didswap == 0){
        break;
      }
    }
}

void insertion_sort(int arr[], int n){
    for(int i=1;i<n;i++){
        int j=i;
        while(j>0 && arr[j-1]>arr[j]){
            int temp = arr[j];
            arr[j]= arr[j-1];
            arr[j-1]=temp;
            j--;
            
        }
    }
}

int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++) cin>>arr[i];
    quickSort(arr,0,n-1);
    for(int i=0;i<n;i++) cout << arr[i] << " ";
    return 0;
}