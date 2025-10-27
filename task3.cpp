#include <iostream>
using namespace std;

struct Node
{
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
{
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
{
    Node *temp = head;
    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}
Node *merge(Node *list1, Node *list2)
{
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

// 🔹 Function to find multiple occurrences of a value
void findOccurrences(Node *head, int value)
{
    Node *temp = head;
    int position = 1;
    bool found = false;

    while (temp != NULL)
    {
        if (temp->data == value)
        {
            cout << "Found at position: " << position << endl;
            found = true;
        }
        temp = temp->next;
        position++;
    }

    if (!found)
    {
        cout << "Value not found in the list." << endl;
    }
}

int main()
{
    Node *list1 = NULL;
    Node *list2 = NULL;
    Node *merged = NULL;

    insert(list1, 1);
    insert(list1, 2);
    insert(list1, 3);
    insert(list1, 2); // duplicate value

    insert(list2, 4);
    insert(list2, 2); // duplicate value
    insert(list2, 6);
    cout << "List 1: ";
    display(list1);
    cout << "List 2: ";
    display(list2);
    merged = merge(list1, list2);
    cout << "Merged List: ";
    display(merged);
    cout << endl
         << "Finding occurrences of 2..." << endl;
    findOccurrences(merged, 2);
    return 0;
}
