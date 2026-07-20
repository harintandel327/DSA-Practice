#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;
    bool isThread;   

    Node(int value) {
        data = value;
        left = NULL;
        right = NULL;
        isThread = false;
    }
};

class ThreadedBT {
private:
    Node* root;

public:
    ThreadedBT() {
        root = NULL;
    }

    void insert(int value) {
        Node* newNode = new Node(value);

        if (root == NULL) {
            root = newNode;
            return;
        }

        Node* parent = NULL;
        Node* current = root;

        while (current != NULL) {
            parent = current;

            if (value < current->data) {
                if (current->left == NULL)
                    break;
                current = current->left;
            } else {
                if (current->isThread || current->right == NULL)
                    break;
                current = current->right;
            }
        }

        if (value < parent->data) {
            parent->left = newNode;
            newNode->right = parent;
            newNode->isThread = true;
        } else {
            newNode->right = parent->right;
            newNode->isThread = true;

            parent->right = newNode;
            parent->isThread = false;
        }
    }

    Node* leftMost(Node* node) {
        while (node != NULL && node->left != NULL)
            node = node->left;
        return node;
    }

    void inorder() {
        Node* current = leftMost(root);

        while (current != NULL) {
            cout << current->data << " ";

            if (current->isThread)
                current = current->right;
            else
                current = leftMost(current->right);
        }
    }
};

int main() {
    ThreadedBT t;
    int n, value;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter values:\n";
    for (int i = 0; i < n; i++) {
        cin >> value;
        t.insert(value);
    }

    cout << "Inorder Traversal (Right Threaded Tree): ";
    t.inorder();

    return 0;
}