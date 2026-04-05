
#include <iostream>
#include "Stack.h"
using namespace std;

int main() {
    Stack<int> s;
    int choice,
      int value;

    do {
        cout << "\n STACK MENU \n";
        cout << "1 Push\n";
        cout << "2 Pop\n";
        cout << "3 Peek\n";
        cout << "4 Check Empty\n";
        cout << "5 Check Full\n";
        cout << "6 Demonstrate Overflow\n";
        cout << "7 Demonstrate Underflow\n";
        cout << "0 Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            cout << "Enter value: ";
            cin >> value;
            s.push(value);
            break;

        case 2:
            s.pop();
            break;

        case 3:
            s.peek();
            break;

        case 4:
            if (s.isEmpty()) {
                cout << "Stack is Empty\n";
            }
            else {
                cout << "Stack is not empty\n";
                break;
            }

        case 5:
            if (s.isFull()) {
                cout << "Stack is Full\n";
            }
            else {
                cout << "Stack is not full\n";
                break;
            }

        case 6:
            cout << "\nDemonstrating Overflow\n";
            for (int i = 1; i <= 6; i++) {
                s.push(i); 
            }
            break;

        case 7: 
            cout << "\nDemonstrating Underflow \n";
            for (int i = 1; i <= 6; i++) {
                s.pop();   
            }
            break;

        case 0:
            cout << "Exitingq\n";
            break;

        default:
            cout << "Invalid choice\n";
        }

    } while (choice != 0);

    return 0;
}