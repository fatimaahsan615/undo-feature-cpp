#include <iostream>
#include <string>
using namespace std;
#define MAX 100
string stackArr[MAX];
int top = -1;
void push(string text) {
    if (top == MAX - 1) {
        cout << "Stack Overflow! Cannot save more actions.\n";
    } else {
        top++;
        stackArr[top] = text;
    }
}
void pop() {
    if (top == -1) {
        cout << "Nothing to undo!\n";
    } else {
        top--;
    }
}
void display() {
    if (top == -1) {
        cout << "Current Text: (empty)\n";
    } else {
        cout << "Current Text: " << stackArr[top] << endl;
    }
}
int main() {
    int choice;
    string text;
    while (true) {
        cout << "\n--- Text Editor Undo Feature (Stack) ---\n";
        cout << "1. Type Text (Push)\n";
        cout << "2. Undo (Pop)\n";
        cout << "3. Show Current Text\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();
        switch (choice) {
        case 1:
            cout << "Enter text: ";
            getline(cin, text);
            push(text);
            break;
        case 2:
            pop();
            break;
        case 3:
            display();
            break;
        case 4:
            cout << "Program Ended.\n";
            return 0;
        default:
            cout << "Invalid choice!\n";
        }
    }
    return 0;
}
