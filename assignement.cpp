#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

// ==================== Movie Class ====================
class Movie {
public:
    int movieId;
    string title;
    string genre;
    float rating;
    int duration;
    int releaseYear;
    bool isWatched;

    Movie() {} // default constructor (important for linked list nodes)

    Movie(int mv, string ttl, string gnr, float rt, int dr, int rlsYr, bool isWa) {
        movieId = mv;
        title = ttl;
        genre = gnr;
        rating = rt;
        duration = dr;
        releaseYear = rlsYr;
        isWatched = isWa;
    }

    void displayMovie() {
        cout << "---------------------------------\n";
        cout << "Movie ID: " << movieId << endl;
        cout << "Title: " << title << endl;
        cout << "Genre: " << genre << endl;
        cout << "Rating: " << rating << endl;
        cout << "Duration: " << duration << " mins\n";
        cout << "Release Year: " << releaseYear << endl;
        cout << "Watched: " << (isWatched ? "Yes" : "No") << endl;
    }

    void markWatched(bool wtc) {
        isWatched = wtc;
    }

    bool operator>(const Movie &other) { return rating > other.rating; }
    bool operator<(const Movie &other) { return rating < other.rating; }
    bool operator==(const Movie &other) { return rating == other.rating; }
};

// ==================== Node Struct ====================
struct Node {
    Movie data;
    Node *next;
    Node *prev;

    Node(Movie m) {
        data = m;
        next = prev = nullptr;
    }
};

// ==================== WatchList Class ====================
class WatchList {
private:
    Node *head;
    Node *tail;
    Node *curr;

public:
    WatchList() {
        head = tail = curr = nullptr;
    }

    // Add movie (append at end)
    void addMovie(Movie newMovie) {
        Node *node = new Node(newMovie);

        if (head == nullptr) {
            head = tail = curr = node;
        } else {
            tail->next = node;
            node->prev = tail;
            tail = node;
        }
        cout << "Movie added successfully!\n";
    }

    // Display forward
    void displayForward() {
        if (head == nullptr) {
            cout << "Watchlist is empty!\n";
            return;
        }

        cout << "\n--- Watchlist (Forward) ---\n";
        Node *temp = head;
        while (temp != nullptr) {
            temp->data.displayMovie();
            temp = temp->next;
        }
    }

    // Display backward
    void displayBackward() {
        if (tail == nullptr) {
            cout << "Watchlist is empty!\n";
            return;
        }

        cout << "\n--- Watchlist (Backward) ---\n";
        Node *temp = tail;
        while (temp != nullptr) {
            temp->data.displayMovie();
            temp = temp->prev;
        }
    }

    // Move current pointer
    void moveNext() {
        if (curr && curr->next) {
            curr = curr->next;
            cout << "Moved to next movie:\n";
            curr->data.displayMovie();
        } else {
            cout << "No next movie!\n";
        }
    }

    void movePrevious() {
        if (curr && curr->prev) {
            curr = curr->prev;
            cout << "Moved to previous movie:\n";
            curr->data.displayMovie();
        } else {
            cout << "No previous movie!\n";
        }
    }

    // Delete low-rated movies
    void deleteLowRated(float threshold) {
        Node *temp = head;
        while (temp != nullptr) {
            Node *nextNode = temp->next;
            if (temp->data.rating < threshold) {
                if (temp == head)
                    head = head->next;
                if (temp == tail)
                    tail = tail->prev;
                if (temp->prev)
                    temp->prev->next = temp->next;
                if (temp->next)
                    temp->next->prev = temp->prev;
                delete temp;
            }
            temp = nextNode;
        }
        cout << "Deleted all movies below rating " << threshold << ".\n";
    }

    // Find movie by title
    Node *findMovieByTitle(string title) {
        Node *temp = head;
        while (temp != nullptr) {
            if (temp->data.title == title)
                return temp;
            temp = temp->next;
        }
        return nullptr;
    }

    // Mark as watched
    void markAsWatched(string title) {
        Node *found = findMovieByTitle(title);
        if (found) {
            found->data.markWatched(true);
            cout << title << " marked as watched.\n";
        } else
            cout << "Movie not found!\n";
    }

    // Remove watched movies
    void removeWatched() {
        Node *temp = head;
        while (temp != nullptr) {
            Node *nextNode = temp->next;
            if (temp->data.isWatched) {
                if (temp == head)
                    head = head->next;
                if (temp == tail)
                    tail = tail->prev;
                if (temp->prev)
                    temp->prev->next = temp->next;
                if (temp->next)
                    temp->next->prev = temp->prev;
                delete temp;
            }
            temp = nextNode;
        }
        cout << "Removed all watched movies.\n";
    }

    // Sort by rating (descending)
    void sortByRating() {
        if (!head)
            return;

        bool swapped;
        do {
            swapped = false;
            Node *temp = head;
            while (temp->next != nullptr) {
                if (temp->data.rating < temp->next->data.rating) {
                    swap(temp->data, temp->next->data);
                    swapped = true;
                }
                temp = temp->next;
            }
        } while (swapped);
        cout << "Watchlist sorted by rating.\n";
    }

    // Get top N movies
    void getTopRated(int n) {
        sortByRating();
        Node *temp = head;
        int count = 0;
        cout << "\nTop " << n << " Rated Movies:\n";
        while (temp != nullptr && count < n) {
            temp->data.displayMovie();
            temp = temp->next;
            count++;
        }
    }

    // Recommend next movie
    void recommendNext(string genre) {
        if (!curr) {
            cout << "No current movie selected.\n";
            return;
        }

        Node *temp = curr->next;
        while (temp != nullptr) {
            if (temp->data.genre == genre && temp->data.rating > curr->data.rating) {
                cout << "Recommended Movie:\n";
                temp->data.displayMovie();
                return;
            }
            temp = temp->next;
        }
        cout << "No recommendation found.\n";
    }
};

// ==================== Main Function ====================
int main() {
    WatchList wl;
    int choice;

    do {
        cout << "\n------ Movie Watchlist Menu ------\n";
        cout << "1. Add Movie\n2. Delete Low Rated Movies\n3. Display Forward\n4. Display Backward\n";
        cout << "5. Sort by Rating\n6. Recommend Next Movie\n7. Move Next\n8. Move Previous\n";
        cout << "9. Mark Movie as Watched\n10. Remove Watched Movies\n11. Show Top Rated\n12. Exit\n";
        cout << "---------------------------------\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            int id, duration, year;
            string title, genre;
            float rating;
            bool watched;
            cout << "Enter ID, Title, Genre, Rating, Duration, Year, Watched(0/1):\n";
            cin >> id >> ws;
            getline(cin, title);
            cin >> genre >> rating >> duration >> year >> watched;
            Movie m(id, title, genre, rating, duration, year, watched);
            wl.addMovie(m);
        } else if (choice == 2) {
            float th;
            cout << "Enter rating threshold: ";
            cin >> th;
            wl.deleteLowRated(th);
        } else if (choice == 3)
            wl.displayForward();
        else if (choice == 4)
            wl.displayBackward();
        else if (choice == 5)
            wl.sortByRating();
        else if (choice == 6) {
            string g;
            cout << "Enter genre: ";
            cin >> g;
            wl.recommendNext(g);
        } else if (choice == 7)
            wl.moveNext();
        else if (choice == 8)
            wl.movePrevious();
        else if (choice == 9) {
            string t;
            cout << "Enter movie title: ";
            cin >> ws;
            getline(cin, t);
            wl.markAsWatched(t);
        } else if (choice == 10)
            wl.removeWatched();
        else if (choice == 11) {
            int n;
            cout << "Enter number of top movies: ";
            cin >> n;
            wl.getTopRated(n);
        }

    } while (choice != 12);

    cout << "Exiting program...\n";
    return 0;
}
