#include <iostream>
#include <string>
using namespace std;

struct Employee
{
    int id;
    string name;
    float salary;
    Employee *next;
};

Employee *createEmployee(int id, string name, float salary)
{
    Employee *newEmp = new Employee;
    newEmp->id = id;
    newEmp->name = name;
    newEmp->salary = salary;
    newEmp->next = NULL;
    return newEmp;
}

void insertEmployee(Employee *&head, int id, string name, float salary)
{
    Employee *newEmp = createEmployee(id, name, salary);
    if (head == NULL)
    {
        head = newEmp;
    }
    else
    {
        Employee *temp = head;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newEmp;
    }
}

void displayEmployees(Employee *head)
{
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

int main()
{
    Employee *head = NULL;
    int n, id;
    string name;
    float salary;

    cout << "Enter number of employees: ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cout << "\nEnter Employee ID: ";
        cin >> id;
        cout << "Enter Employee Name: ";
        cin >> name;
        cout << "Enter Employee Salary: ";
        cin >> salary;

        insertEmployee(head, id, name, salary);
    }

    displayEmployees(head);

    return 0;
}
