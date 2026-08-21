#include <iostream>
using namespace std;

class node {
public:
    int data;
    node* link;

    node(int value) {
        data = value;
        link = NULL;
    }
};

node* top = NULL;

bool isempty() {
    return (top == NULL);
}

void push(int value) {
    node* ptr = new node(value);
    ptr->link = top;
    top = ptr;
    cout << value << " pushed into the stack." << endl;
}

void pop() {
    if (isempty()) {
        cout << "Stack Underflow!" << endl;
    } else {
        node* temp = top;
        cout << top->data << " popped from the stack." << endl;
        top = top->link;
        delete temp;
    }
}

void peek() {
    if (isempty()) {
        cout << "Stack is empty!" << endl;
    } else {
        cout << "Top element: " << top->data << endl;
    }
}

void display() {
    if (isempty()) {
        cout << "Stack is empty!" << endl;
    } else {
        node* temp = top;
        cout << "Stack elements: ";
        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->link;
        }
        cout << endl;
    }
}

int main() {
    int choice, value;

    do {
        cout << "1. Push" << endl;
        cout << "2. Pop" << endl;
        cout << "3. Peek" << endl;
        cout << "4. Display" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                push(value);
                break;

            case 2:
                pop();
                break;

            case 3:
                peek();
                break;

            case 4:
                display();
                break;

            case 5:
                cout << "Exiting program..." << endl;
                break;

            default:
                cout << "Invalid choice!" << endl;
        }

    } while (choice != 5);

    return 0;
}
