#include<iostream>
using namespace std;
int SIZE = 10;

void insert(int arr[]){
   cout<<"--------inserting----------";
    for(int i=6;i<SIZE;i++){
       cout<<"enter the value you want to insert:";
       cin>>arr[i];
      
     }
     cout<<endl;

   cout<<"and the completed arrray is :";
   for(int j=0;j<SIZE;j++){
       cout<<arr[j]<<endl;
      
     }
   cout<<endl;
  
}

void remove(int arr[]){
   int idx;
   cout<<"Enter the index where you want to remove value:";
   cin>>idx;
   for(int i=idx;i<SIZE;i++){
     arr[idx]=arr[idx+1];
   }
   cout<<endl;
   cout<<"-----------after removing array is ---------------" <<endl;
   for(int j=0;j<SIZE;j++){
        cout<<arr[j]<<" ";
     }
     cout<<endl;
}

void update(int arr[]){
   int idx;
   int value;
   cout<<"Enter the index where you want to upadate value:";
   cin>>idx;
   cout<<"Enter the value:";
   cin>>value;
   arr[idx]=value;
   
   cout<<"-----------after updating the array is ---------------" <<endl;
   for(int j=0;j<SIZE;j++){
        cout<<arr[j]<<" ";
     }
   cout<<endl;
}
void clear(int arr[]){
   for(int i=0;i<SIZE;i++){
      arr[i]=0;
   }
   cout<<"------after clear--------"<<endl;
   for(int i=0;i<=SIZE;i++){
      cout<<arr[i]<<"   ";
   }
}
void search (int arr[]){
   int val;
   cout<<"enter the value you want to search:";
   cin>>val;
   for(int i=0;i<SIZE;i++){
      if(arr[i]==val){
         cout<<"The value is at "<< i <<"  index"<<endl;
      }
      else{
         cout<<"not found"<<endl;
      }
      }

}
void reverse(int arr[]){
   int rev=9;
   for(int i=0;i<=SIZE;i++){
      
      arr[i]=arr[rev];
      rev--;
   }
   cout<<"---------after reverse-------"<<endl;
   for(int i=0;i<=SIZE;i++){
      cout<<arr[i]<<"   ";
   }
   cout<<endl;

}

void structure(int arr[]){
   for(int i=0;i<=SIZE;i++){
      cout<<arr[i]<<"   ";
   }
}
int main(){
     int arr[SIZE];
     for(int i=0;i<6;i++){
        arr[i]=i*2;
     }
     
   int choice;
   cout<<"press 1 for insert, 2 for remove, 3 for update, 4 for clear, 5 for search, 6 for reverse, 7 for show Structure"<<endl;
   cin>>choice;
   if(choice==1) insert(arr);
   else if(choice==2) remove(arr);
   else if(choice==3) update(arr);
   else if(choice==4) clear(arr);
   else if(choice==5) search(arr);
   else if(choice==6) reverse(arr);
   else if(choice==7) structure(arr);
   
    return 0;
}