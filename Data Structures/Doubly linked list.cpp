#include<bits/stdc++.h>
using namespace std;

struct Node
{
    int data;
    Node* prev;
    Node* next;
};

Node* head = nullptr;
Node* tail = nullptr;

void insertFirst(int value)
{
    Node* newNode = new Node();
    newNode->data = value;
    newNode->prev = nullptr;
    newNode->next = head;

    if (head != nullptr)
    {
        head->prev = newNode;
    }
    head = newNode;

    if (tail == nullptr)
    {
        tail = newNode;
    }
}

void insertLast(int value)
{
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = nullptr;
    newNode->prev = tail;

    if (tail != nullptr)
    {
        tail->next = newNode;
    }
    tail = newNode;

    if (head == nullptr)
    {
        head = newNode;
    }
}

void insertByPosition(int value, int position)
{
    if (position <= 1 || head == nullptr)
    {
        insertFirst(value);
        return;
    }

    Node* temp = head;
    int count = 1;
    while (count < position - 1 && temp->next != nullptr)
    {
        temp = temp->next;
        count++;
    }

    if (temp->next == nullptr)
    {
        insertLast(value);
        return;
    }

    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = temp->next;
    newNode->prev = temp;

    temp->next->prev = newNode;
    temp->next = newNode;
}

void insertByValue(int newValue, int targetValue)
{
    Node* temp = head;
    while (temp != nullptr && temp->data != targetValue)
    {
        temp = temp->next;
    }

    if (temp == nullptr)
    {
        cout << "Value " << targetValue << " not found. Cannot insert." << endl;
        return;
    }

    if (temp == tail)
    {
        insertLast(newValue);
        return;
    }

    Node* newNode = new Node();
    newNode->data = newValue;
    newNode->next = temp->next;
    newNode->prev = temp;

    temp->next->prev = newNode;
    temp->next = newNode;
}

void deleteFirst()
{
    if (head == nullptr) return;

    Node* temp = head;
    head = head->next;

    if (head != nullptr)
    {
        head->prev = nullptr;
    }
    else
    {
        tail = nullptr;
    }
    delete temp;
}

void deleteLast()
{
    if (tail == nullptr) return;

    Node* temp = tail;
    tail = tail->prev;

    if (tail != nullptr)
    {
        tail->next = nullptr;
    }
    else
    {
        head = nullptr;
    }
    delete temp;
}

void deleteByPosition(int position)
{
    if (head == nullptr) return;

    if (position <= 1)
    {
        deleteFirst();
        return;
    }

    Node* temp = head;
    int count = 1;
    while (count < position && temp != nullptr)
    {
        temp = temp->next;
        count++;
    }

    if (temp == nullptr) return;
    if (temp == tail)
    {
        deleteLast();
        return;
    }

    temp->prev->next = temp->next;
    temp->next->prev = temp->prev;
    delete temp;
}

void deleteByValue(int value)
{
    if (head == nullptr) return;

    Node* temp = head;
    while (temp != nullptr && temp->data != value)
    {
        temp = temp->next;
    }

    if (temp == nullptr) return;

    if (temp == head)
    {
        deleteFirst();
        return;
    }
    if (temp == tail)
    {
        deleteLast();
        return;
    }

    temp->prev->next = temp->next;
    temp->next->prev = temp->prev;
    delete temp;
}

void printingF()
{
    Node* temp = head;
    while (temp != nullptr)
    {
        cout << temp->data;
        if (temp->next != nullptr) cout << " ";
        temp = temp->next;
    }
}

void printingB()
{
    Node* temp = tail;
    while (temp != nullptr)
    {
        cout << temp->data;
        if (temp->prev != nullptr) cout << " ";
        temp = temp->prev;
    }
}

int searching(int value)
{
    Node* temp = head;
    int position = 1;
    while (temp != nullptr)
    {
        if (temp->data == value) return position;
        temp = temp->next;
        position++;
    }
    return -1;
}

int last_node()
{
    return tail->data;
}

int previous_of_last_node()
{
    return tail->prev->data;
}

int list_size()
{
    int count = 0;
    Node* temp = head;
    while (temp != nullptr)
    {
        count++;
        temp = temp->next;
    }
    return count;
}

void reversePrint()
{
    Node* temp = tail;
    while (temp != nullptr)
    {
        cout << temp->data;
        if (temp->prev != nullptr) cout << " ";
        temp = temp->prev;
    }
}

int main()
{

    insertLast(4);
    insertLast(8);
    insertLast(16);
    insertLast(32);
    cout << "Initial list (forward): ";
    printingF();
    cout << endl;

    cout << "Initial list (backward): ";
    printingB();
    cout << endl;

    insertFirst(2);
    cout << "After inserting 2 at first: ";
    printingF();
    cout << endl;

    insertByPosition(12, 4);
    cout << "After inserting 12 at position 4: ";
    printingF();
    cout << endl;

    insertByValue(20, 16);
    cout << "After inserting 20 after value 16: ";
    printingF();
    cout << endl;

    int pos = searching(12);
    cout << "Searching for 12: ";
    if (pos != -1) cout << "Found at position: " << pos << endl;
    else cout << "Not found" << endl;

    cout << "Last node value: " << last_node() << endl;

    cout << "Previous of last node value: " << previous_of_last_node() << endl;

    cout << "List size: " << list_size() << endl;

    cout << "Reverse print: ";
    reversePrint();
    cout << endl;

    deleteFirst();
    cout << "After deleting first: ";
    printingF();
    cout << endl;

    deleteLast();
    cout << "After deleting last: ";
    printingF();
    cout << endl;

    deleteByPosition(2);
    cout << "After deleting node at position 2: ";
    printingF();
    cout << endl;

    deleteByValue(16);
    cout << "After deleting node with value 16: ";
    printingF();
    cout << endl;

    return 0;
}
