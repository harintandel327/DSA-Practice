#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* prev;
    Node* next;

    Node(int value) {
        data = value;
        prev = NULL;
        next = NULL;
    }
};

class DoublyLinkedList {
private:
    Node* head;

public:
    DoublyLinkedList() {
        head = NULL;
    }

    // a. Create Node (handled by constructor)

    // b. Insert at end
    void insertEnd(int value) {
        Node* newNode = new Node(value);

        if (head == NULL) {
            head = newNode;
            return;
        }

        Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }

        temp->next = newNode;
        newNode->prev = temp;
    }

    // c. Delete from end
    void deleteEnd() {
        if (head == NULL) {
            cout << "List is empty\n";
            return;
        }

        if (head->next == NULL) {
            delete head;
            head = NULL;
            return;
        }

        Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }

        temp->prev->next = NULL;
        delete temp;
    }

    // d. Insert at start
    void insertStart(int value) {
        Node* newNode = new Node(value);

        if (head != NULL) {
            head->prev = newNode;
            newNode->next = head;
        }

        head = newNode;
    }

    // e. Delete from start
    void deleteStart() {
        if (head == NULL) {
            cout << "List is empty\n";
            return;
        }

        Node* temp = head;

        if (head->next == NULL) {
            head = NULL;
        } else {
            head = head->next;
            head->prev = NULL;
        }

        delete temp;
    }

    // f. Insert after given node
    void insertAfter(int key, int value) {
        Node* temp = head;

        while (temp != NULL && temp->data != key) {
            temp = temp->next;
        }

        if (temp == NULL) {
            cout << "Node not found\n";
            return;
        }

        Node* newNode = new Node(value);

        newNode->next = temp->next;
        newNode->prev = temp;

        if (temp->next != NULL) {
            temp->next->prev = newNode;
        }

        temp->next = newNode;
    }

    // g. Delete after given node
    void deleteAfter(int key) {
        Node* temp = head;

        while (temp != NULL && temp->data != key) {
            temp = temp->next;
        }

        if (temp == NULL || temp->next == NULL) {
            cout << "Deletion not possible\n";
            return;
        }

        Node* delNode = temp->next;

        temp->next = delNode->next;

        if (delNode->next != NULL) {
            delNode->next->prev = temp;
        }

        delete delNode;
    }

    // Display list
    void display() {
        if (head == NULL) {
            cout << "List is empty\n";
            return;
        }

        Node* temp = head;
        cout << "List: ";
        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main() {
    DoublyLinkedList dll;
    int choice, value, key;

    do {
        cout << "\n1.Insert End\n2.Delete End\n3.Insert Start\n4.Delete Start\n";
        cout << "5.Insert After\n6.Delete After\n7.Display\n8.Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                dll.insertEnd(value);
                break;

            case 2:
                dll.deleteEnd();
                break;

            case 3:
                cout << "Enter value: ";
                cin >> value;
                dll.insertStart(value);
                break;

            case 4:
                dll.deleteStart();
                break;

            case 5:
                cout << "Enter key: ";
                cin >> key;
                cout << "Enter value: ";
                cin >> value;
                dll.insertAfter(key, value);
                break;

            case 6:
                cout << "Enter key: ";
                cin >> key;
                dll.deleteAfter(key);
                break;

            case 7:
                dll.display();
                break;

            case 8:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid choice\n";
        }

    } while (choice != 8);

    return 0;
}