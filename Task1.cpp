#include <iostream>
using namespace std;

class Car
{
public:
    int tyres, doors, lights;
};

int main()
{
    int *p = new int;
    *p = 25;
    cout << "Value of *p: " << *p << endl;

    int *q = p;
    cout << "Value of *q: " << *q << endl;

    delete p;
    p = nullptr;
    q = nullptr;

    Car *ptr = new Car;
    ptr->tyres = 4;
    ptr->doors = 4;
    ptr->lights = 2;
    cout << "Tyres: " << ptr->tyres << endl;
    cout << "Doors: " << ptr->doors << endl;
    cout << "Lights: " << ptr->lights << endl;
    cout << "Tyres * 4 = " << ptr->tyres * 4 << endl;
    delete ptr;
    ptr = nullptr;
    cout << "Program executed successfully!" << endl;
    return 0;
}
