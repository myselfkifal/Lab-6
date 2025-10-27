#include <iostream>
#include <string>
using namespace std;

class Employee
{
public:
    int id;
    string name;
    float salary;
    Employee *next;

    Employee(int i, string n, float s)
    {
        id = i;
        name = n;
        salary = s;
        next = NULL;
    }
};

class EmployeeList
{
private:
    Employee *head;

public:
    EmployeeList()
    {
        head = NULL;
    }

    void insertAtHead(int id, string name, float salary)
    {
        Employee *newEmp = new Employee(id, name, salary);
        newEmp->next = head;
        head = newEmp;
    }

    void insertAtLast(int id, string name, float salary)
    {
        Employee *newEmp = new Employee(id, name, salary);
        if (head == NULL)
        {
            head = newEmp;
            return;
        }
        Employee *temp = head;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newEmp;
    }

    void findLast()
    {
        if (head == NULL)
        {
            cout << "List is empty." << endl;
            return;
        }
        Employee *temp = head;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        cout << "Last Employee -> ID: " << temp->id
             << ", Name: " << temp->name
             << ", Salary: " << temp->salary << endl;
    }

    void displayList()
    {
        if (head == NULL)
        {
            cout << "List is empty." << endl;
            return;
        }
        Employee *temp = head;
        cout << "\nEmployee List:\n";
        while (temp != NULL)
        {
            cout << "ID: " << temp->id
                 << ", Name: " << temp->name
                 << ", Salary: " << temp->salary << endl;
            temp = temp->next;
        }
    }

    void Search(int empId)
    {
        if (head == NULL)
        {
            cout << "List is empty." << endl;
            return;
        }
        Employee *temp = head;
        bool found = false;
        while (temp != NULL)
        {
            if (temp->id == empId)
            {
                cout << "Employee Found -> ID: " << temp->id
                     << ", Name: " << temp->name
                     << ", Salary: " << temp->salary << endl;
                found = true;
                break;
            }
            temp = temp->next;
        }
        if (!found)
        {
            cout << "Employee with ID " << empId << " not found." << endl;
        }
    }
};

int main()
{
    EmployeeList list;

    // Insert employees
    list.insertAtLast(101, "Kifal", 50000);
    list.insertAtLast(102, "Jamal", 60000);
    list.insertAtHead(100, "Babar", 55000);

    // Display all employees
    list.displayList();

    // Find last employee
    cout << endl;
    list.findLast();

    // Search by ID
    cout << endl;
    list.Search(102);
    list.Search(999); // Not found

    return 0;
}
