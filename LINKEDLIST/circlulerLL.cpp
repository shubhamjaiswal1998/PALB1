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
        this->next = nullptr;
    }
};

// In a circular list the last node points back to head (never to nullptr).
// So the loop condition is "temp->next != head", not "temp->next != nullptr".

// ---------------- helper ----------------
// returns the last node (the one whose next is head), or nullptr if empty
node* get_last(node* head)
{
    if (head == nullptr)
    {
        return nullptr;
    }
    node* temp = head;
    while (temp->next != head)
    {
        temp = temp->next;
    }
    return temp;
}

// ---------------- print ----------------
void print_list(node* head)
{
    cout << "printing data" << endl;
    if (head == nullptr)
    {
        cout << "(empty)" << endl;
        return;
    }

    node* temp = head;
    do                                  // do-while: head must be printed first
    {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);             // stop when we come back to head
    cout << "(back to head)" << endl;
}

// ---------------- insertion ----------------
void add_at_head(node*& head, int element)
{
    node* new1 = new node(element);

    if (head == nullptr)                // first node points to itself
    {
        new1->next = new1;
        head = new1;
        return;
    }

    node* last = get_last(head);
    new1->next = head;
    last->next = new1;                  // keep the circle closed
    head = new1;
}

void add_at_end(node*& head, int element)
{
    node* new1 = new node(element);

    if (head == nullptr)
    {
        new1->next = new1;
        head = new1;
        return;
    }

    node* last = get_last(head);
    last->next = new1;
    new1->next = head;
}

// insert so that the new node ends up at position 'index' (0-based)
void add_at_index(node*& head, int ele, int index)
{
    if (index < 0)
    {
        cout << "Invalid index" << endl;
        return;
    }

    if (index == 0)
    {
        add_at_head(head, ele);
        return;
    }

    if (head == nullptr)
    {
        cout << "Index out of range" << endl;
        return;
    }

    node* temp = head;
    int i = 0;
    while (i != index - 1 && temp->next != head)    // stop at node BEFORE index
    {
        temp = temp->next;
        i++;
    }

    if (i != index - 1)                 // ran out of nodes before reaching it
    {
        cout << "Index out of range" << endl;
        return;
    }

    node* new1 = new node(ele);
    new1->next = temp->next;            // works for the last node too
    temp->next = new1;
}

void add_after_given_node(node* given, int ele)
{
    if (given == nullptr)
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
    if (head == nullptr)
    {
        cout << "List is empty" << endl;
        return;
    }

    if (head->next == head)             // only one node
    {
        delete head;
        head = nullptr;
        return;
    }

    node* last = get_last(head);
    node* to_delete = head;
    head = head->next;                  // head moves to the second node
    last->next = head;                  // last must now point to the new head
    delete to_delete;
}

// delete the last node
void delete_at_end(node*& head)
{
    if (head == nullptr)
    {
        cout << "List is empty" << endl;
        return;
    }

    if (head->next == head)             // only one node
    {
        delete head;
        head = nullptr;
        return;
    }

    node* temp = head;
    while (temp->next->next != head)    // stop at the second last node
    {
        temp = temp->next;
    }
    delete temp->next;                  // delete the last node
    temp->next = head;                  // second last node becomes the last
}

// delete the node at index (0-based)
void delete_at_index(node*& head, int index)
{
    if (head == nullptr)
    {
        cout << "List is empty" << endl;
        return;
    }

    if (index < 0)
    {
        cout << "Invalid index" << endl;
        return;
    }

    if (index == 0)
    {
        delete_at_head(head);
        return;
    }

    node* temp = head;
    int i = 0;
    while (i != index - 1 && temp->next != head)    // stop at node BEFORE index
    {
        temp = temp->next;
        i++;
    }

    if (i != index - 1 || temp->next == head)       // nothing exists at index
    {
        cout << "Index out of range" << endl;
        return;
    }

    node* to_delete = temp->next;
    temp->next = to_delete->next;       // skip over the node
    delete to_delete;
}

// delete the node that comes after the given node
// (head is needed because the node after the last node IS the head)
void delete_after_given_node(node*& head, node* given)
{
    if (given == nullptr || given->next == given)
    {
        cout << "No node to delete after the given node" << endl;
        return;
    }

    node* to_delete = given->next;
    given->next = to_delete->next;
    if (to_delete == head)              // we just deleted the head
    {
        head = to_delete->next;
    }
    delete to_delete;
}

// delete the first node having this value
void delete_by_value(node*& head, int value)
{
    if (head == nullptr)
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
    while (temp->next != head && temp->next->data != value)
    {
        temp = temp->next;
    }

    if (temp->next == head)             // came all the way around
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
    if (head == nullptr)
    {
        return;
    }

    get_last(head)->next = nullptr;     // break the circle first, or the loop never ends

    while (head != nullptr)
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
    head2->next = head;                 // close the circle

    add_at_head(head, 89);              // 89 4 5
    add_at_index(head, 78, 2);          // 89 4 78 5
    add_at_end(head, 69);               // 89 4 78 5 69
    add_at_index(head, 45, 0);          // 45 89 4 78 5 69
    add_at_index(head, 12, 3);          // 45 89 4 12 78 5 69
    add_after_given_node(head, 13);     // 45 13 89 4 12 78 5 69
    cout << "After all inserts" << endl;
    print_list(head);

    // ----- now delete -----
    delete_at_head(head);
    print_list(head);                   // 13 89 4 12 78 5 69

    delete_at_end(head);
    print_list(head);                   // 13 89 4 12 78 5

    delete_at_index(head, 3);
    print_list(head);                   // 13 89 4 78 5

    delete_at_index(head, 0);
    print_list(head);                   // 89 4 78 5

    delete_at_index(head, 2);
    print_list(head);                   // 89 4 5

    delete_after_given_node(head, head);
    print_list(head);                   // 89 5

    delete_by_value(head, 500);         // not found
    print_list(head);                   // 89 5

    delete_by_value(head, 5);
    print_list(head);                   // 89

    delete_at_index(head, 5);           // out of range
    print_list(head);                   // 89

    delete_after_given_node(head, head);    // single node, nothing to delete
    delete_at_end(head);
    print_list(head);                   // (empty)

    delete_at_head(head);               // list is empty

    // ----- tricky case: deleting the node after the LAST node removes the head -----
    add_at_end(head, 1);
    add_at_end(head, 2);
    add_at_end(head, 3);                // 1 2 3
    delete_after_given_node(head, get_last(head));
    print_list(head);                   // 2 3  (head moved to 2)

    free_list(head);                    // breaks the circle, then frees everything
    return 0;
}