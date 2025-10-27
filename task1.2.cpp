// Task: Create a class named Car with public data members tyres, doors, and lights. In the main function, dynamically allocate memory for a Car object using the new keyword. Assign values to the data members of the Car object and print the total number of tyres (tyres * 4) to the console. Finally, deallocate the memory using the delete keyword and set the pointer to nullptr.

#include <iostream>
using namespace std;

class Car
{
public:
    int tyres, doors, lights;
};

int main()
{
    Car *ptr = new Car;
    ptr->tyres = 4;
    ptr->doors = 4;
    ptr->lights = 2;

    cout << ptr->tyres * 4 << endl;

    delete ptr;
    ptr = nullptr;

    cout << "Program executed successfully!" << endl;
    return 0;
}