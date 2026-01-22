#include<iostream>
using namespace std;
void fval(int mvol){
    mvol=10;
    cout<<"pass by value"<<&mvol<<endl;
}
void fref(int &mref){
    mref=65;
    cout<<"pass by refernce"<<&mref<<endl;

}
int main(){
    int check=5;
    
    cout<<"original value"<< check<< "   " <<&check<<endl;
    fval(check);
    cout<<"original value"<< check<< "   " <<&check<<endl;
    fref(check);
}