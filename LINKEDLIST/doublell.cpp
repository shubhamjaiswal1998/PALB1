#include <iostream>
using namespace std;

class node
{
public:
    int data;
    node* next;
    node* prev;

    node(int data)
    {
        this->data = data;
        this->next = NULL;
        this->prev = NULL;
    }
};

// ---------------- print ----------------
void print_forward(node* head)
{
    cout << "forward: ";
    node* temp = head;
    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

void print_backward(node* head)
{
    cout << "backward: ";
    if (head == NULL)
    {
        cout << endl;
        return;
    }
    node* temp = head;
    while (temp->next != NULL)      // go to the tail
    {
        temp = temp->next;
    }
    while (temp != NULL)            // walk back using prev
    {
        cout << temp->data << " ";
        temp = temp->prev;
    }
    cout << endl;
}

// ---------------- insertion ----------------
void addat_head(node*& head, int element)
{
    node* new1 = new node(element);
    new1->next = head;
    if (head != NULL)
    {
        head->prev = new1;          // old head points back to the new node
    }
    head = new1;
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
    new1->prev = temp;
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
        addat_head(head, ele);
        return;
    }

    node* temp = head;
    int i = 0;
    while (temp != NULL && i != index - 1)      // stop at node BEFORE the index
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
    new1->prev = temp;
    if (temp->next != NULL)
    {
        temp->next->prev = new1;
    }
    temp->next = new1;
}

void add_after_given_node(node* given, int ele)
{
    if (given == NULL)
    {
        cout << "Given node is NULL" << endl;
        return;
    }

    node* new1 = new node(ele);
    new1->next = given->next;
    new1->prev = given;
    if (given->next != NULL)
    {
        given->next->prev = new1;
    }
    given->next = new1;
}

// easy in a DLL because we can go backwards
void add_before_given_node(node*& head, node* given, int ele)
{
    if (given == NULL)
    {
        cout << "Given node is NULL" << endl;
        return;
    }

    if (given->prev == NULL)        // given is the head
    {
        addat_head(head, ele);
        return;
    }

    node* new1 = new node(ele);
    new1->prev = given->prev;
    new1->next = given;
    given->prev->next = new1;
    given->prev = new1;
}

// ---------------- deletion ----------------

// Removes 'target' from the doubly linked list and frees its memory.
// Works for any position: head, middle or tail.
// 'head' is passed by reference because deleting the first node changes it.
//
// Before (deleting B):   A <-> B <-> C
// After:                 A <-> C
void delete_node(node*& head, node* target)
{
    // Nothing to delete
    if (target == NULL)
    {
        return;
    }

    // Step 1: fix the link coming from the previous side.
    if (target->prev != NULL)
    {
        // Middle or last node: the previous node now skips over target
        // and points directly to the node after it.
        target->prev->next = target->next;
    }
    else
    {
        // target has no previous node, so it is the head.
        // The second node (or NULL if the list had only one node) becomes the new head.
        head = target->next;
    }

    // Step 2: fix the link coming from the next side.
    if (target->next != NULL)
    {
        // First or middle node: the next node now points back
        // to the node before target (or NULL if target was the head).
        target->next->prev = target->prev;
    }
    // If target->next is NULL, target was the tail and there is no
    // next node whose prev needs updating.

    // Step 3: both neighbours no longer point to target, so it is safe to free it.
    delete target;
}

void delete_target(node* &head, node* target){
     if(head==NULL){
         return;
     }
     //4 case 
     if(target->prev!=NULL){//if not 1st node
         target->prev->next=target->next;
         //ponits to next of target
     }
     else{
         head=head->next;//if target first node 
     }
     if(target->next!=NULL){//if not last node
        //points to prev of target
         target->next->prev=target->prev;
     }
     
        delete target; //if target last node or any
        //delete directly
     
}
void delete_at_head(node*& head)
{
    if (head == NULL)
    {
        cout << "List is empty" << endl;
        return;
    }
    delete_node(head, head);
}

void delete_at_end(node*& head)
{
    if (head == NULL)
    {
        cout << "List is empty" << endl;
        return;
    }

    node* temp = head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    delete_node(head, temp);
}

// delete the node at index (0-based)
void delete_at_index(node*& head, int index)
{
    if (head == NULL)
    {
        cout << "List is empty" << endl;
        return;
    }

    if (index < 0)
    {
        cout << "Invalid index" << endl;
        return;
    }

    node* temp = head;
    int i = 0;
    while (temp != NULL && i != index)
    {
        temp = temp->next;
        i++;
    }

    if (temp == NULL)
    {
        cout << "Index out of range" << endl;
        return;
    }

    delete_node(head, temp);
}

// delete the node that comes after the given node
void delete_after_given_node(node*& head, node* given)
{
    if (given == NULL || given->next == NULL)
    {
        cout << "No node to delete after the given node" << endl;
        return;
    }
    delete_node(head, given->next);
}

// delete the first node having this value
void delete_by_value(node*& head, int value)
{
    if (head == NULL)
    {
        cout << "List is empty" << endl;
        return;
    }

    node* temp = head;
    while (temp != NULL && temp->data != value)
    {
        temp = temp->next;
    }

    if (temp == NULL)
    {
        cout << "Value not found" << endl;
        return;
    }

    delete_node(head, temp);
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
    head2->prev = head;                 // don't forget the back link

    addat_head(head, 89);               // 89 4 5
    add_at_index(head, 78, 2);          // 89 4 78 5
    add_at_end(head, 69);               // 89 4 78 5 69
    add_at_index(head, 45, 0);          // 45 89 4 78 5 69
    add_at_index(head, 12, 3);          // 45 89 4 12 78 5 69
    add_after_given_node(head, 13);     // 45 13 89 4 12 78 5 69
    add_before_given_node(head, head->next, 7);   // 45 7 13 89 4 12 78 5 69
    cout << "After all inserts" << endl;
    print_forward(head);
    print_backward(head);

    // ----- now delete -----
    delete_at_head(head);
    print_forward(head);                // 7 13 89 4 12 78 5 69

    delete_at_end(head);
    print_forward(head);                // 7 13 89 4 12 78 5

    delete_at_index(head, 3);
    print_forward(head);                // 7 13 89 12 78 5

    delete_at_index(head, 0);
    print_forward(head);                // 13 89 12 78 5

    delete_after_given_node(head, head);
    print_forward(head);                // 13 12 78 5

    delete_by_value(head, 500);         // not found
    print_forward(head);

    delete_by_value(head, 5);
    print_forward(head);                // 13 12 78
    print_backward(head);               // 78 12 13

    delete_at_index(head, 5);           // out of range
    print_forward(head);

    free_list(head);
    return 0;
}