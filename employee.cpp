#include <iostream>

class Employee {
    protected:
        char name[32];
    public:
        Employee() { std::cout << "Employee()\n"; }
        ~Employee() { std::cout << "~Employee()\n"; }    
};


class Manager : public Employee {
    public:
        Manager() { std::cout << "Manager()\n"; }
        ~Manager() { std::cout << "~Manager()\n"; }
};


int main() {
    Manager m;
    std::cout << "конец main\n";
    return 0;
}