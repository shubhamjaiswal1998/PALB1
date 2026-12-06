
#include<iostream>
using namespace std;

class node {
public:
    int value;
    node* next;
    node* prev;

    node(int value) {
        this->value = value;
        this->next = NULL;
        this->prev = NULL;
    }
};

// Insert node at tail
void insertattail(node* &head, int value) {

    if (head == NULL) {
        head = new node(value);
        return;
    }

    node* new_node = new node(value);
    node* temp = head;

    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = new_node;
    new_node->prev = temp;
}

// Display linked list
void display(node* head) {

    node* temp = head;

    while (temp != NULL) {
        cout << temp->value << " ";
        temp = temp->next;
    }

    cout << endl;
}

// Delete target node
void deletetarget(node* &head, node* target) {

    if (head == NULL || target == NULL) {
        return;
    }

    // Case 1: Target is not the first node
    if (target->prev != NULL) {
        target->prev->next = target->next;
    }
    else {
        head = target->next;
    }

    // Case 2: Target is not the last node
    if (target->next != NULL) {
        target->next->prev = target->prev;
    }

    delete target;
}

int main() {

    node* head = NULL;

    insertattail(head, 10);
    insertattail(head, 20);
    insertattail(head, 30);
    insertattail(head, 40);

    cout << "Before deletion: ";
    display(head);

    // Target node = 20
    node* target = head->next;

    deletetarget(head, target);

    cout << "After deletion: ";
    display(head);

    return 0;
}
