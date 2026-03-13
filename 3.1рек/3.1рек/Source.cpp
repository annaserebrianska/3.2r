#include <iostream>
using namespace std;


struct Node {
    int data;   
    Node* next; 
};


void printList(Node* head) {
    if (head == nullptr) {
        cout << endl;
        return;
    }
    cout << (*head).data << " ";
    printList((*head).next);
}


int countOdd(Node* head) {
    if (head == nullptr) {
        return 0; 
    }
    if ((*head).data % 2 == 1) {
        return 1 + countOdd((*head).next);
    }
    else {
        return countOdd((*head).next);
    }
}


void clearList(Node* head) {
    if (head == nullptr) {
        return; 
    }
    clearList((*head).next); 
    delete head;             
}

int main() {
    Node* head = nullptr;
    Node* tail = nullptr;

    int n;
    cout << "Enter number of elements: ";
    cin >> n;

  
    for (int i = 0; i < n; i++) {
        int value;
        cout << "Enter value for element " << i + 1 << ": ";
        cin >> value;

        Node* newNode = new Node;
        (*newNode).data = value;
        (*newNode).next = nullptr;

        if (head == nullptr) {
            head = newNode;
            tail = newNode;
        }
        else {
            (*tail).next = newNode;
            tail = newNode;
        }
    }

    
    cout << "List: ";
    printList(head);

  
    int oddCount = countOdd(head);
    cout << "Number of odd elements: " << oddCount << endl;

    
    clearList(head);

    return 0;
}