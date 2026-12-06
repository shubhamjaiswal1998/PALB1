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

void print1(node* head)
{
    node* temp = head;
    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

void reverse_list(node*& head)
{
    node* prev = NULL;
    node* curr = head;

    while (curr != NULL)
    {
        node* next_node = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next_node;
    }
    head = prev;
}

node* reverse_recursive(node* head)
{
    if (head == NULL || head->next == NULL)
    {
        return head;
    }

    node* new_head = reverse_recursive(head->next);
    head->next->next = head;
    head->next = NULL;
    return new_head;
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

    add_at_end(head, 1);
    add_at_end(head, 2);
    add_at_end(head, 3);
    add_at_end(head, 4);
    add_at_end(head, 5);

    cout << "Original:            ";
    print1(head);

    reverse_list(head);
    cout << "Reversed (iterative):";
    print1(head);

    head = reverse_recursive(head);
    cout << "Reversed back (recursive): ";
    print1(head);

    free_list(head);
    return 0;
}