#include<iostream>
#include<string>
using namespace std;
class Book{
public:
   string name;
   float rating;
   int price;
   int year;
   Book* next;


  Book(string n, float rt, int pr, int y){
    next = nullptr;
    name = n;
    rating = rt;
    price = pr;
    year = y;
  }

  
};

class ListOfBooks{
public:
    Book* head;
    Book* tail;

ListOfBooks(){
    head = nullptr;
    tail = nullptr;
}

void addBook(string n, float rt, int pr, int y ){
    Book* newBook = new Book(n, rt, pr, y);
    if(head == nullptr){
        head = tail = newBook;
    } else {
        tail->next = newBook;
        tail = newBook;
    }
}

void sortList(Book* head){
     if (head == nullptr)
            return;

        bool swapped;
        Book* ptr1;
        Book* lptr = nullptr;

        do {
            swapped = false;
            ptr1 = head;

            while (ptr1->next != lptr) {
                if (ptr1->rating < ptr1->next->rating 
                    || 
                    (ptr1->rating == ptr1->next->rating  && ptr1->price > ptr1->next->price) 
                    || 
                    ptr1->rating == ptr1->next->rating  && ptr1->price == ptr1->next->price  && ptr1->year < ptr1->next->year ) {
                    swap(ptr1->name, ptr1->next->name);
                    swap(ptr1->rating, ptr1->next->rating);
                    swap(ptr1->price, ptr1->next->price);
                    swap(ptr1->year, ptr1->next->year);
                    swapped = true;
                }
                ptr1 = ptr1->next;
            }
            lptr = ptr1; 
        } while (swapped);
}


void printList(){
    Book* temp = head;
   while(temp != NULL){
        cout<<"name: "<<temp->name<<endl;
        cout<<"rating: "<<temp->rating<<endl;
        cout<<"price: "<<temp->price<<endl;
        cout<<"year: "<<temp->year<<endl;
        temp = temp->next;
    }
}

};

int main(){
     
    ListOfBooks l1;
        l1.addBook("Ocean", 8.7, 5000, 2021);
        l1.addBook("Quantum", 8.7, 5000, 2023);
        l1.addBook("Echoes", 7.9, 1300, 2018);
        l1.addBook("Dreams", 9.1, 2700, 2022);
        l1.addBook("Time", 8.2, 1800, 2020);
        l1.addBook("Horizons", 8.9, 2100, 2019);
        l1.addBook("Shadows", 9.6, 2900, 2024);
        l1.addBook("Mind", 8.4, 1700, 2021);
        l1.addBook("Mars", 9.0, 2500, 2025);
        l1.addBook("Code", 8.8, 2000, 2023);
        l1.sortList(l1.head);

    l1.printList();


    return 0;
}