
#include <iostream>
#include <stack>
#include <string>
using namespace std;

stack<string> undoStack;
stack<string> redoStack;

string text = "";

// Type new text
void typeText(string newText) {
    undoStack.push(text);

    text += newText;

    // Clear redo history
    while (!redoStack.empty()) {
        redoStack.pop();
    }

    cout << "Text added successfully\n";
}

// Undo operation
void undo() {
    if (undoStack.empty()) {
        cout << "Nothing to undo\n";
        return;
    }

    redoStack.push(text);

    text = undoStack.top();
    undoStack.pop();

    cout << "Undo successful\n";
}

// Redo operation
void redo() {
    if (redoStack.empty()) {
        cout << "Nothing to redo\n";
        return;
    }

    undoStack.push(text);

    text = redoStack.top();
    redoStack.pop();

    cout << "Redo successful\n";
}

// Display current text
void display() {
    cout << "Current Text: " << text << endl;
}

int main() {
    int choice;
    string input;

    do {
        cout << "\n--- TEXT EDITOR ---\n";
        cout << "1. Type Text\n";
        cout << "2. Undo\n";
        cout << "3. Redo\n";
        cout << "4. Display Text\n";
        cout << "5. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter text: ";
                cin.ignore();
                getline(cin, input);

                typeText(input);
                break;

            case 2:
                undo();
                break;

            case 3:
                redo();
                break;

            case 4:
                display();
                break;

            case 5:
                cout << "Exiting Text Editor\n";
                break;

            default:
                cout << "Invalid choice\n";
        }

    } while (choice != 5);

    return 0;
}
