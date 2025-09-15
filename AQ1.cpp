#include <iostream>
using namespace std;

#define SIZE 5   

int queue[SIZE];
int front = -1, rear = -1;


bool isEmpty() {
    if (front == -1 && rear == -1)
        return true;
    else
        return false;
}

bool isFull() {
    if (rear == SIZE - 1)
        return true;
    else
        return false;
}


void enqueue(int value) {
    if (isFull()) {
        cout << "Queue is FULL! Cannot insert " << value << endl;
    } else {
        if (isEmpty()) {
            front = 0;
            rear = 0;
        } else {
            rear++;
        }
        queue[rear] = value;
        cout << value << " inserted into queue." << endl;
    }
}


void dequeue() {
    if (isEmpty()) {
        cout << "Queue is EMPTY! Nothing to delete." << endl;
    } else {
        cout << queue[front] << " deleted from queue." << endl;
        if (front == rear) {
            
            front = rear = -1;
        } else {
            front++;
        }
    }
}

void peek() {
    if (isEmpty()) {
        cout << "Queue is EMPTY!" << endl;
    } else {
        cout << "Front element is: " << queue[front] << endl;
    }
}

void display() {
    if (isEmpty()) {
        cout << "Queue is EMPTY!" << endl;
    } else {
        cout << "Queue elements are: ";
        for (int i = front; i <= rear; i++) {
            cout << queue[i] << " ";
        }
        cout << endl;
    }
}


int main() {
    int choice, value;

    do {
        cout << "\n--- Queue Menu ---\n";
        cout << "1. Enqueue (Insert)\n";
        cout << "2. Dequeue (Delete)\n";
        cout << "3. Peek (Front)\n";
        cout << "4. Display\n";
        cout << "5. Check if Empty\n";
        cout << "6. Check if Full\n";
        cout << "0. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                enqueue(value);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                peek();
                break;
            case 4:
                display();
                break;
            case 5:
                if (isEmpty())
                    cout << "Queue is EMPTY" << endl;
                else
                    cout << "Queue is NOT EMPTY" << endl;
                break;
            case 6:
                if (isFull())
                    cout << "Queue is FULL" << endl;
                else
                    cout << "Queue is NOT FULL" << endl;
                break;
            case 0:
                cout << "Exiting program..." << endl;
                break;
            default:
                cout << "Invalid choice, try again!" << endl;
        }
    } while (choice != 0);

    return 0;
}
