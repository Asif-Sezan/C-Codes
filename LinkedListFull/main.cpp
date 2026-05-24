#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void insertEnd (Node*& head, int data) {

    Node* newNode = new Node;
    newNode->data = data;
    newNode->next = nullptr;

    if (head == nullptr) {
        head = newNode;
        return;
    }

    Node* cur = head;
    while (cur->next != nullptr) {
        cur = cur->next;
    }

    cur->next = newNode;
}

void insertFirst(Node*& head, int data) {
    Node* newNode = new Node;
    newNode->data = data;
    newNode->next = head;
    head = newNode;
}

void insertAfter(Node* head, int targetValue, int newValue) {
    Node* cur = head;
    while (cur != nullptr && cur->data != targetValue) {
        cur = cur->next;
    }

    if (cur == nullptr) {
        cout << "Value " << targetValue << " not found!\n";
        return;
    }

    Node* newNode = new Node;
    newNode->data = newValue;
    newNode->next = cur->next;
    cur->next = newNode;
}


void searchValue (Node* head, int targetValue) {
    Node* cur = head;
    while (cur != nullptr) {
        if (cur->data == targetValue) {
            cout << "Value " << targetValue << " found"<<endl;
            return;
        }
        cur = cur->next;
    }
    cout << "Value " << targetValue << " not found"<<endl;
}





void insertBefore(Node*& head, int targetValue, int newValue) {
    if (head == nullptr) {
        cout << "List empty"<<endl;
        return;
    }

    if (head->data == targetValue) {
        insertFirst(head, newValue);
        return;
    }

    Node* cur = head;
    while (cur->next != nullptr && cur->next->data != targetValue) {
        cur = cur->next;
    }

    if (cur->next == nullptr) {
        cout << "Value " << targetValue << " not found!"<<endl;
        return;
    }

    Node* newNode = new Node;
    newNode->data = newValue;
    newNode->next = cur->next;
    cur->next = newNode;
}

void deleteFirst(Node*& head) {
    if (head == nullptr) {
        cout << "List empty"<<endl;
        return;
    }

    Node* temp = head;
    head = head->next;
    delete temp;
}

void deleteLast(Node*& head) {
    if (head == nullptr) {
        cout << "List empty"<<endl;
        return;
    }

    if (head->next == nullptr) {
        delete head;
        head = nullptr;
        return;
    }

    Node* cur = head;
    while (cur->next->next != nullptr) {
        cur = cur->next;
    }

    delete cur->next;
    cur->next = nullptr;
}

void deleteAfter(Node*& head, int targetValue) {
    if (head == nullptr) {
        cout << "List empty"<<endl;
        return;
    }

    Node* cur = head;
    while (cur != nullptr && cur->data != targetValue) {
        cur = cur->next;
    }

    if (cur == nullptr) {
        cout << "Value " << targetValue << " not found!\n";
        return;
    }

    if (cur->next == nullptr) {
        cout << "No node exists after " << targetValue << "\n";
        return;
    }

    Node* target = cur->next;
    cur->next = target->next;
    delete target;
    cout << "Deleted node after " << targetValue <<endl;
}

void printList(Node* head) {
    if (head == nullptr) {
        cout << "List empty"<<endl;
        return;
    }

    Node* cur = head;
    while (cur != nullptr) {
        cout << cur->data << " ";
        cur = cur->next;
    }
    cout << "\n";
}

void destroyList(Node*& head) {
    while (head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

int main() {
    Node* head = nullptr;
    insertEnd(head, 10);
    insertEnd(head, 20);
    insertEnd(head, 30);
    insertEnd(head, 40);

    cout << "Initial list is : ";
    printList(head);
    cout<<endl<<endl;

    insertBefore(head, 30, 25);
    cout << "After inserting 25 before 30 : ";
    printList(head);

    cout<<endl<<endl;

    cout<< "The new list is : ";
    printList(head);
    cout<<endl<<endl;

    cout<< "Checking if the value 20 is in the new list or not : ";
    searchValue (head, 20);


    destroyList(head);
    return 0;
}
