#include <iostream>
#include <unordered_map>
#include <stack>
#include <queue>
#include <string>
using namespace std;

struct Book {
    string title;
    bool available;
};

unordered_map<int, Book> library; // bookID -> Book
queue<int> requestQueue;          // book requests
stack<int> undoStack;              // undo actions for admins

void addBook(int id, string title) {
    library[id] = {title, true};
    cout << "Book added: " << title << endl;
    undoStack.push(id);
}

void borrowBook(int id) {
    if (library.find(id) != library.end() && library[id].available) {
        library[id].available = false;
        cout << "Book borrowed: " << library[id].title << endl;
    } else {
        cout << "Book not available, adding to request queue..." << endl;
        requestQueue.push(id);
    }
}

void returnBook(int id) {
    if (library.find(id) != library.end()) {
        library[id].available = true;
        cout << "Book returned: " << library[id].title << endl;
        if (!requestQueue.empty()) {
            int nextRequest = requestQueue.front();
            requestQueue.pop();
            borrowBook(nextRequest);
        }
    }
}

void undoLastAdd() {
    if (!undoStack.empty()) {
        int lastId = undoStack.top();
        undoStack.pop();
        cout << "Undo add: Removing " << library[lastId].title << endl;
        library.erase(lastId);
    } else {
        cout << "Nothing to undo!" << endl;
    }
}

void showLibrary() {
    cout << "\nLibrary Collection:\n";
    for (auto &entry : library) {
        cout << entry.first << " - " << entry.second.title
             << (entry.second.available ? " (Available)" : " (Borrowed)") << endl;
    }
}

int main() {
    addBook(1, "The Great Gatsby");
    addBook(2, "1984");
    addBook(3, "To Kill a Mockingbird");

    borrowBook(1);
    borrowBook(1); // second time, goes to request queue
    returnBook(1);

    undoLastAdd();

    showLibrary();

    return 0;
}
