#include <iostream>
using namespace std;

class node
{
public:
    int data;
    node* next;

    node(int data)
    {
        this->data = data;
        this->next = NULL;
    }
};

void add_at_end(node*& head, int element)
{
    node* new1 = new node(element);
    if (head == NULL)
    {
        head = new1;
        return;
    }
    node* temp = head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = new1;
}

node* middle_node(node* head)
{
    node* slow = head;
    node* fast = head;

    while (fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
    }
    return slow;
}

void free_list(node*& head)
{
    while (head != NULL)
    {
        node* temp = head;
        head = head->next;
        delete temp;
    }
}

int main()
{
    node* head = NULL;
    for (int i = 1; i <= 5; i++)
    {
        add_at_end(head, i);
    }
    cout << "Middle of 1..5: " << middle_node(head)->data << endl;   // 3

    add_at_end(head, 6);
    cout << "Middle of 1..6: " << middle_node(head)->data << endl;   // 4

    free_list(head);
    return 0;
}