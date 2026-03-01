#include <iostream>
using namespace std;

struct Node {
    int val;
    Node* next;
    Node* past;

    Node(int _val) {val = _val; next = nullptr; past = nullptr;}
};

struct LinkedList {
    Node* first;
    Node* last;
    int length = 0;

    LinkedList() {first = nullptr; last = nullptr;}


    bool isEmpty() { return first == nullptr;}

    void pushFront(int val) {
        Node* newNode = new Node(val);

        if (isEmpty()) {
            first = newNode;
            last = newNode;
            length += 1;
            return;
        }
        
        first->past = newNode;
        newNode->next = first;
        first = newNode;
        length += 1;
    }

    void pushBack(int val) {
        Node* newNode = new Node(val);

        if (isEmpty()) {
            first = newNode;
            last = newNode;
            length += 1;
            return;
        }

        newNode->past = last;
        last->next = newNode;
        last = newNode;
        length += 1;
    }

    void removeFront() {
        if (isEmpty()) { return; }
        if (length == 1) {
            delete first;
        }

        first = first->next;
        delete first->past;
        first->past = nullptr;
        length -= 1;
        
    }

    void removeBack() {
        if (isEmpty()) { return; }
        if (length == 1) {
            delete last;
        }

        last = last->past;
        delete last->next;
        last->next = nullptr;
        length -= 1;
        
    }

    void printList() {
        if (isEmpty()) { return; }

        Node* node = first;
        while(node) {
            cout << "(value: "<< node->val << " address: "<< node << " next: " << node->next << " past: " << node->past << ") -> ";

            node = node->next;
        }
        cout << "nullptr" << endl;
    }
};



int main() {

    LinkedList list;
    list.pushFront(1);
    list.pushFront(10);
    list.pushBack(100);
    list.pushBack(1000);
    list.removeFront();
    list.pushFront(0);
    list.removeBack();
    list.removeBack();
    list.removeBack();
    list.printList();

    return 0;
}