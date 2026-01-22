#include<iostream>
#include<string>
using namespace std;
void toseparate( char arr[] ){
   
   for(int i=0; arr[i]!='\0';i++){
   	if(arr[i]=='a'||arr[i]=='e'||arr[i]=='i'||arr[i]=='o'||arr[i]=='u') cout<<arr[i]<<endl;
   	
   };
   for(int i=0; arr[i]!='\0';i++){
   	if(arr[i]!='a'&& arr[i]!='e'&& arr[i]!='i' && arr[i]!='o' && arr[i]!='u') cout<<arr[i]<<endl;
   	
   };
	
}
int main(){
    toseparate("ssoiuiosujjlsjh");
	return 0;
}



