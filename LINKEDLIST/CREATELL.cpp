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

// ---------------- print ----------------
void print1(node* head)
{
    cout << "printing data" << endl;
    node* temp = head;
    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

// ---------------- insertion ----------------
void addat_head(node*& head, int element)
{
    node* new1 = new node(element);
    new1->next = head;
    head = new1;
}

void add_at_index(node*& head, int ele, int index)
{
    if (index < 1)
    {
        cout << "Invalid index" << endl;
        return;
    }

    node* temp = head;
    int i = 0;
    while (temp != NULL && i != index - 1)
    {
        temp = temp->next;
        i++;
    }

    if (temp == NULL)
    {
        cout << "Index out of range" << endl;
        return;
    }

    node* new1 = new node(ele);
    new1->next = temp->next;
    temp->next = new1;
}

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

void add_at_index_m2(node*& head, int ele, int index)
{
    if (index == 0)
    {
        addat_head(head, ele);
    }
    else
    {
        add_at_index(head, ele, index);
    }
}

void add_after_given_node_m2(node* given, int ele)
{
    if (given == NULL)
    {
        cout << "Given node is NULL" << endl;
        return;
    }

    node* new1 = new node(ele);
    new1->next = given->next;
    given->next = new1;
}

// ---------------- deletion ----------------

// delete the first node
void delete_at_head(node*& head)
{
    if (head == NULL)
    {
        cout << "List is empty" << endl;
        return;
    }

    node* to_delete = head;
    head = head->next;          // head moves to the second node
    delete to_delete;
}

// delete the last node
void delete_at_end(node*& head)
{
    if (head == NULL)
    {
        cout << "List is empty" << endl;
        return;
    }

    if (head->next == NULL)     // only one node
    {
        delete head;
        head = NULL;
        return;
    }

    node* temp = head;
    while (temp->next->next != NULL)    // stop at the second last node
    {
        temp = temp->next;
    }
    delete temp->next;          // delete the last node
    temp->next = NULL;          // second last node becomes the last
}

// delete the node at index (index >= 1), 0-based
void delete_at_index(node*& head, int index)
{
    if (head == NULL)
    {
        cout << "List is empty" << endl;
        return;
    }

    if (index < 1)
    {
        cout << "Invalid index" << endl;
        return;
    }

    node* temp = head;
    int i = 0;
    while (temp != NULL && i != index - 1)      // stop at node BEFORE the index
    {
        temp = temp->next;
        i++;
    }

    if (temp == NULL || temp->next == NULL)
    {
        cout << "Index out of range" << endl;
        return;
    }

    node* to_delete = temp->next;
    temp->next = to_delete->next;       // skip over the node
    delete to_delete;
}

// index 0 changes head, so handle it separately
void delete_at_index_m2(node*& head, int index)
{
    if (index == 0)
    {
        delete_at_head(head);
    }
    else
    {
        delete_at_index(head, index);
    }
}

// delete the node that comes after the given node
void delete_after_given_node(node* given)
{
    if (given == NULL || given->next == NULL)
    {
        cout << "No node to delete after the given node" << endl;
        return;
    }

    node* to_delete = given->next;
    given->next = to_delete->next;
    delete to_delete;
}

// delete the first node having this value
void delete_by_value(node*& head, int value)
{
    if (head == NULL)
    {
        cout << "List is empty" << endl;
        return;
    }

    if (head->data == value)
    {
        delete_at_head(head);
        return;
    }

    node* temp = head;
    while (temp->next != NULL && temp->next->data != value)
    {
        temp = temp->next;
    }

    if (temp->next == NULL)
    {
        cout << "Value not found" << endl;
        return;
    }

    node* to_delete = temp->next;
    temp->next = to_delete->next;
    delete to_delete;
}

// free all nodes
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
    // ----- build the list using the insert functions -----
    node* head = new node(4);
    node* head2 = new node(5);
    head->next = head2;                 // 4 5

    addat_head(head, 89);               // 89 4 5
    add_at_index(head, 78, 2);          // 89 4 78 5
    add_at_end(head, 69);               // 89 4 78 5 69
    add_at_index_m2(head, 45, 0);       // 45 89 4 78 5 69
    add_at_index_m2(head, 12, 3);       // 45 89 4 12 78 5 69
    add_after_given_node_m2(head, 13);  // 45 13 89 4 12 78 5 69
    cout << "After all inserts" << endl;
    print1(head);

    // ----- now delete -----
    delete_at_head(head);
    print1(head);                       // 13 89 4 12 78 5 69

    delete_at_end(head);
    print1(head);                       // 13 89 4 12 78 5

    delete_at_index(head, 3);
    print1(head);                       // 13 89 4 78 5

    delete_at_index_m2(head, 0);
    print1(head);                       // 89 4 78 5

    delete_at_index_m2(head, 2);
    print1(head);                       // 89 4 5

    delete_after_given_node(head);
    print1(head);                       // 89 5

    delete_by_value(head, 500);         // not found
    print1(head);                       // 89 5

    delete_by_value(head, 5);
    print1(head);                       // 89

    delete_at_index(head, 5);           // out of range
    print1(head);                       // 89

    delete_at_end(head);
    print1(head);                       // empty

    delete_at_head(head);               // list is empty
    print1(head);

    free_list(head);                    // nothing left, but safe
    return 0;
}