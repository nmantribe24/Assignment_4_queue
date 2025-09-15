#include <iostream>
using namespace std;

#define SIZE 5   // maximum size of queue

int cq[SIZE];
int front = -1, rear = -1;

// Function to check if queue is empty (return 1 if empty, else 0)
int isEmpty() {
    if (front == -1 && rear == -1)
        return 1;
    else
        return 0;
}

// Function to check if queue is full (return 1 if full, else 0)
int isFull() {
    if ((rear + 1) % SIZE == front)
        return 1;
    else
        return 0;
}

// Function to add element
void enqueue(int value) {
    if (isFull() == 1) {
        cout << "Queue is FULL! Cannot insert " << value << endl;
        return;
    }
    if (isEmpty() == 1) {
        front = rear = 0;
    } else {
        rear = (rear + 1) % SIZE;
    }
    cq[rear] = value;
    cout << value << " inserted into queue." << endl;
}

// Function to remove element
void dequeue() {
    if (isEmpty() == 1) {
        cout << "Queue is EMPTY! Nothing to delete." << endl;
        return;
    }
    cout << cq[front] << " deleted from queue." << endl;

    if (front == rear) {
        // Only one element left
        front = rear = -1;
    } else {
        front = (front + 1) % SIZE;
    }
}

// Function to see front element
void peek() {
    if (isEmpty() == 1) {
        cout << "Queue is EMPTY!" << endl;
    } else {
        cout << "Front element is: " << cq[front] << endl;
    }
}

// Function to display queue elements
void display() {
    if (isEmpty() == 1) {
        cout << "Queue is EMPTY!" << endl;
        return;
    }
    cout << "Queue elements are: ";
    int i = front;
    while (true) {
        cout << cq[i] << " ";
        if (i == rear) break;
        i = (i + 1) % SIZE;
    }
    cout << endl;
}

// Main function with menu
int main() {
    int choice, value;

    do {
        cout << "\n--- Circular Queue Menu ---\n";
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
                if (isEmpty() == 1)
                    cout << "Queue is EMPTY" << endl;
                else
                    cout << "Queue is NOT EMPTY" << endl;
                break;
            case 6:
                if (isFull() == 1)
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