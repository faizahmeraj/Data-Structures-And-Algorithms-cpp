#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head = nullptr;

void insertFirst(int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = head;
    head = newNode;
}

void insertLast(int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = nullptr;

    if (head == nullptr) {
        head = newNode;
        return;
    }

    Node* temp = head;
    while (temp->next != nullptr) {
        temp = temp->next;
    }
    temp->next = newNode;
}

void insertByPosition(int value, int position) {
    if (position <= 1 || head == nullptr) {
        insertFirst(value);
        return;
    }

    Node* temp = head;
    int count = 1;
    while (count < position - 1 && temp->next != nullptr) {
        temp = temp->next;
        count++;
    }

    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = temp->next;
    temp->next = newNode;
}

void insertByValue(int newValue, int targetValue) {
    Node* temp = head;
    while (temp != nullptr && temp->data != targetValue) {
        temp = temp->next;
    }

    if (temp == nullptr) {
        cout << "Value " << targetValue << " not found. Cannot insert." << endl;
        return;
    }

    Node* newNode = new Node();
    newNode->data = newValue;
    newNode->next = temp->next;
    temp->next = newNode;
}

void deleteFirst() {
    if (head == nullptr) return;
    Node* temp = head;
    head = head->next;
    delete temp;
}

void deleteLast() {
    if (head == nullptr) return;
    if (head->next == nullptr) {
        delete head;
        head = nullptr;
        return;
    }
    Node* temp = head;
    while (temp->next->next != nullptr) {
        temp = temp->next;
    }
    delete temp->next;
    temp->next = nullptr;
}

void deleteByPosition(int position) {
    if (head == nullptr) return;
    if (position <= 1) {
        deleteFirst();
        return;
    }
    Node* temp = head;
    int count = 1;
    while (count < position - 1 && temp->next != nullptr) {
        temp = temp->next;
        count++;
    }
    if (temp->next == nullptr) return;
    Node* nodeToDelete = temp->next;
    temp->next = nodeToDelete->next;
    delete nodeToDelete;
}

void deleteByValue(int value) {
    if (head == nullptr) return;
    if (head->data == value) {
        deleteFirst();
        return;
    }
    Node* temp = head;
    while (temp->next != nullptr && temp->next->data != value) {
        temp = temp->next;
    }
    if (temp->next == nullptr) return;
    Node* nodeToDelete = temp->next;
    temp->next = nodeToDelete->next;
    delete nodeToDelete;
}

void printing() {
    Node* temp = head;
    while (temp != nullptr) {
        cout << temp->data;
        if (temp->next != nullptr) cout << " ";
        temp = temp->next;
    }
}

int searching(int value) {
    Node* temp = head;
    int position = 1;
    while (temp != nullptr) {
        if (temp->data == value) return position;
        temp = temp->next;
        position++;
    }
    return -1;
}

int last_node() {
    Node* temp = head;
    while (temp->next != nullptr) {
        temp = temp->next;
    }
    return temp->data;
}

int previous_of_last_node() {
    Node* temp = head;
    while (temp->next->next != nullptr) {
        temp = temp->next;
    }
    return temp->data;
}

int list_size() {
    int count = 0;
    Node* temp = head;
    while (temp != nullptr) {
        count++;
        temp = temp->next;
    }
    return count;
}

void reversePrint(Node* node) {
    if (node == nullptr) return;
    reversePrint(node->next);
    cout << node->data;
    if (node != head) cout << " ";
}

int main() {

    insertLast(4);
    insertLast(8);
    insertLast(16);
    insertLast(32);
    cout << "Initial list: ";
    printing();
    cout << endl;

    insertByPosition(12, 3);
    cout << "After inserting 12 at position 3: ";
    printing();
    cout << endl;

    insertByValue(20, 16);
    cout << "After inserting 20 after value 16: ";
    printing();
    cout << endl;

    int pos = searching(12);
    cout << "Searching for 12: ";
    if (pos != -1) cout << "Found at position: " << pos << endl;
    else cout << "Not found" << endl;

    cout << "Last node value: " << last_node() << endl;
    cout << "Previous of last node value: " << previous_of_last_node() << endl;
    cout << "List size: " << list_size() << endl;
    cout << "Reverse print: ";
    reversePrint(head);
    cout << endl;
    deleteFirst();
    cout << "After deleting first: ";
    printing();
    cout << endl;
    deleteLast();
    cout << "After deleting last: ";
    printing();
    cout << endl;
    deleteByPosition(2);
    cout << "After deleting node at position 2: ";
    printing();
    cout << endl;
    deleteByValue(16);
    cout << "After deleting node with value 16: ";
    printing();
    cout << endl;

    return 0;
}
