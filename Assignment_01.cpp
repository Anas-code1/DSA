#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
using namespace std;

// ---------------- Movie Class ----------------
class Movie {
public:
    int movieID;
    string title;
    string genre;
    float rating;
    int duration;
    int releaseYear;
    bool watched;

    Movie() : movieID(0), rating(0.0), duration(0), releaseYear(0), watched(false) {}

    void displayMovie() const {
        cout << left << setw(5) << movieID
             << setw(20) << title
             << setw(12) << genre
             << setw(8) << rating
             << setw(10) << duration
             << setw(8) << releaseYear
             << (watched ? "Watched" : "Not Watched") << endl;
    }

    void markWatched() { watched = true; }

    // Comparison operators based on rating
    bool operator<(const Movie &m) const { return rating < m.rating; }
    bool operator>(const Movie &m) const { return rating > m.rating; }
    bool operator==(const Movie &m) const { return rating == m.rating; }
};

// ---------------- Node Struct ----------------
struct Node {
    Movie data;
    Node* next;
    Node* prev;
    Node(const Movie& m) : data(m), next(nullptr), prev(nullptr) {}
};

// ---------------- Watchlist Class ----------------
class Watchlist {
private:
    Node* head;
    Node* tail;
    Node* current;

public:
    Watchlist() : head(nullptr), tail(nullptr), current(nullptr) {}

    // Add movie (append at end)
    void addMovie(Movie newMovie) {
        // Prevent duplicate IDs
        if (findMovieByTitle(newMovie.title)) {
            cout << "Movie already exists!\n";
            return;
        }

        Node* node = new Node(newMovie);
        if (!head) head = tail = current = node;
        else {
            tail->next = node;
            node->prev = tail;
            tail = node;
        }
        cout << "Movie added successfully!\n";
    }

    // Delete low-rated movies
    void deleteLowRated(float threshold) {
        Node* temp = head;
        while (temp) {
            Node* nextNode = temp->next;
            if (temp->data.rating < threshold) {
                if (temp == head) head = head->next;
                if (temp == tail) tail = tail->prev;
                if (temp->prev) temp->prev->next = temp->next;
                if (temp->next) temp->next->prev = temp->prev;
                delete temp;
            }
            temp = nextNode;
        }
        cout << "Low rated movies removed.\n";
    }

    // Display forward
    void displayForward() const {
        cout << "\n--- Watchlist (Forward) ---\n";
        Node* temp = head;
        while (temp) {
            temp->data.displayMovie();
            temp = temp->next;
        }
    }

    // Display backward
    void displayBackward() const {
        cout << "\n--- Watchlist (Backward) ---\n";
        Node* temp = tail;
        while (temp) {
            temp->data.displayMovie();
            temp = temp->prev;
        }
    }

    // Move current pointer
    void moveNext() {
        if (current && current->next) current = current->next;
        else cout << "No next movie!\n";
    }
    void movePrevious() {
        if (current && current->prev) current = current->prev;
        else cout << "No previous movie!\n";
    }

    // Find movie by title
    Node* findMovieByTitle(string title) {
        Node* temp = head;
        while (temp) {
            if (temp->data.title == title) return temp;
            temp = temp->next;
        }
        return nullptr;
    }

    // Mark as watched
    void markAsWatched(string title) {
        Node* found = findMovieByTitle(title);
        if (found) {
            found->data.markWatched();
            cout << "Marked as watched.\n";
        } else cout << "Movie not found.\n";
    }

    // Remove watched movies
    void removeWatched() {
        Node* temp = head;
        while (temp) {
            Node* nextNode = temp->next;
            if (temp->data.watched) {
                if (temp == head) head = head->next;
                if (temp == tail) tail = tail->prev;
                if (temp->prev) temp->prev->next = temp->next;
                if (temp->next) temp->next->prev = temp->prev;
                delete temp;
            }
            temp = nextNode;
        }
        cout << "Watched movies removed.\n";
    }

    // Sort by rating (Bubble sort)
    void sortByRating() {
        if (!head) return;
        bool swapped;
        do {
            swapped = false;
            Node* temp = head;
            while (temp->next) {
                if (temp->data.rating < temp->next->data.rating) {
                    swap(temp->data, temp->next->data);
                    swapped = true;
                }
                temp = temp->next;
            }
        } while (swapped);
        cout << "Watchlist sorted by rating.\n";
    }

    // Get top rated movies
    void getTopRated(int n) {
        sortByRating();
        cout << "\nTop " << n << " Rated Movies:\n";
        Node* temp = head;
        int count = 0;
        while (temp && count < n) {
            temp->data.displayMovie();
            temp = temp->next;
            count++;
        }
    }

    // Recommend next movie (same genre, higher rating)
    void recommendNext(string genre) {
        Node* temp = current ? current->next : head;
        while (temp) {
            if (temp->data.genre == genre && temp->data.rating > current->data.rating) {
                cout << "\nRecommended: ";
                temp->data.displayMovie();
                return;
            }
            temp = temp->next;
        }
        cout << "No recommendation found.\n";
    }
};

// ---------------- Main Menu ----------------
int main() {
    Watchlist wl;
    int choice;

    do {
        cout << "\n------ Movie Watchlist System ------\n";
        cout << "1. Add Movie\n2. Delete Low Rated Movies\n3. Display Forward\n4. Display Backward\n";
        cout << "5. Sort by Rating\n6. Recommend Next Movie\n7. Move Next\n8. Move Previous\n";
        cout << "9. Search Movie by Title\n10. Mark as Watched\n11. Remove Watched\n12. Show Top Rated\n13. Exit\n";
        cout << "------------------------------------\nEnter choice: ";
        cin >> choice;

        if (choice == 1) {
            Movie m;
            cout << "Enter ID, Title, Genre, Rating, Duration, Year: ";
            cin >> m.movieID >> ws;
            getline(cin, m.title);
            cin >> m.genre >> m.rating >> m.duration >> m.releaseYear;
            wl.addMovie(m);
        }
        else if (choice == 2) {
            float th; cout << "Enter threshold: "; cin >> th; wl.deleteLowRated(th);
        }
        else if (choice == 3) wl.displayForward();
        else if (choice == 4) wl.displayBackward();
        else if (choice == 5) wl.sortByRating();
        else if (choice == 6) { string g; cout << "Enter genre: "; cin >> g; wl.recommendNext(g); }
        else if (choice == 7) wl.moveNext();
        else if (choice == 8) wl.movePrevious();
        else if (choice == 9) {
            string t; cout << "Enter title: "; cin >> ws; getline(cin, t);
            Node* res = wl.findMovieByTitle(t);
            if (res) res->data.displayMovie();
            else cout << "Movie not found.\n";
        }
        else if (choice == 10) { string t; cout << "Enter title: "; cin >> ws; getline(cin, t); wl.markAsWatched(t); }
        else if (choice == 11) wl.removeWatched();
        else if (choice == 12) { int n; cout << "Enter n: "; cin >> n; wl.getTopRated(n); }

    } while (choice != 13);

    cout << "Exiting program...\n";
    return 0;
}
