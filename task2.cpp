#include <iostream>
using namespace std;

struct Node
{ // Definition of a node in the linked list
    int data;
    Node *next;
};

Node *createNode(int value)
{
    Node *newNode = new Node;
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}

void insert(Node *&head, int value)
{ // Insert a new node at the end of the list
    Node *newNode = createNode(value);
    if (head == NULL)
    {
        head = newNode;
    }
    else
    {
        Node *temp = head;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newNode;
    }
}

void display(Node *head)
{ // Display the linked list
    Node *temp = head;
    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

Node *merge(Node *list1, Node *list2)
{ // Merge two linked lists
    Node *newList = NULL;
    Node *temp = list1;
    while (temp != NULL)
    {
        insert(newList, temp->data);
        temp = temp->next;
    }
    temp = list2;
    while (temp != NULL)
    {
        insert(newList, temp->data);
        temp = temp->next;
    }
    return newList;
}

int main()
{
    Node *list1 = NULL;
    Node *list2 = NULL;
    Node *merged = NULL;

    insert(list1, 1);
    insert(list1, 2);
    insert(list1, 3);

    insert(list2, 4);
    insert(list2, 5);
    insert(list2, 6);

    cout << "List 1: ";
    display(list1);

    cout << "List 2: ";
    display(list2);

    merged = merge(list1, list2);

    cout << "Merged List: ";
    display(merged);

    return 0;
}