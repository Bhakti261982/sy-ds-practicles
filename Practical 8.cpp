#include <iostream>
using namespace std;
struct Book {
    int id;
    string title;
};
int main() {
    Book books[5] = {
        {101, "C Programming"},
        {102, "Data Structures"},
        {103, "Computer Networks"},
        {104, "Operating Systems"},
        {105, "Database Management"}
    };
    int choice, key, found;
    do {
        cout << "\n--- Library Management System ---\n";
        cout << "1. Linear Search\n";
        cout << "2. Binary Search\n";
        cout << "3. Display Books\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        if (choice == 3) {
            for (int i = 0; i < 5; i++) {
                cout << books[i].id << " - "
                     << books[i].title << endl;
            }
        }
        else if (choice == 1) {
            cout << "Enter Book ID: ";
            cin >> key;
            found = 0;

            for (int i = 0; i < 5; i++) {
                if (books[i].id == key) {
                    cout << "Book Found!\n";
                    cout << books[i].id << " - "
                         << books[i].title << endl;
                    found = 1;
                    break;
                }
            }

            if (found == 0)
                cout << "Book Not Found!\n";
        }
        else if (choice == 2) {
            cout << "Enter Book ID: ";
            cin >> key;
            int low = 0, high = 4;
            found = 0;
            while (low <= high) {
                int mid = (low + high) / 2;
                if (books[mid].id == key) {
                    cout << "Book Found!\n";
                    cout << books[mid].id << " - "
                         << books[mid].title << endl;
                    found = 1;
                    break;
                }
                else if (books[mid].id < key) {
                    low = mid + 1;
                }
                else {
                    high = mid - 1;
                }
            }
            if (found == 0)
                cout << "Book Not Found!\n";
        }
        else if (choice == 4) {
            cout << "Exiting...\n";
        }
        else {
            cout << "Invalid Choice!\n";
        }
    } while (choice != 4);
    return 0;
}
