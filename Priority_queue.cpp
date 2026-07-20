#include <iostream>
using namespace std;

#define MAX 10

class PriorityQueue {
private:
    int arr[MAX];
    int size;

public:
    PriorityQueue() {
        size = 0;
    }

    // Enqueue (Insert with priority)
    void enqueue(int value) {
        if (size == MAX) {
            cout << "Queue Overflow\n";
            return;
        }

        int i;
        // Shift elements to maintain priority order
        for (i = size - 1; i >= 0 && arr[i] < value; i--) {
            arr[i + 1] = arr[i];
        }

        arr[i + 1] = value;
        size++;

        cout << value << " inserted\n";
    }

    // Dequeue (Remove highest priority element)
    void dequeue() {
        if (size == 0) {
            cout << "Queue Underflow\n";
            return;
        }

        cout << arr[0] << " deleted\n";

        // Shift elements left
        for (int i = 1; i < size; i++) {
            arr[i - 1] = arr[i];
        }

        size--;
    }

    // Display queue
    void display() {
        if (size == 0) {
            cout << "Queue is empty\n";
            return;
        }

        cout << "Priority Queue elements: ";
        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    PriorityQueue pq;
    int choice, value;

    do {
        cout << "\n1. Enqueue\n2. Dequeue\n3. Display\n4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                pq.enqueue(value);
                break;

            case 2:
                pq.dequeue();
                break;

            case 3:
                pq.display();
                break;

            case 4:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid choice\n";
        }

    } while (choice != 4);

    return 0;
}