#include <iostream>
#include <cstring>

class Employee {
    protected:
        char name[32];
    public:
        Employee() { name[0] = '\0'; std::cout << "Employee()\n"; }
        Employee(const char* n) {std::strcpy(name, n); std::cout << "Employee(const char* n)\n"; }    
        ~Employee() {std::cout << "~Employee()"; }
        void show() const { std::cout << name; }

    };


class Manager : public Employee {
        double salary;
    public:
        Manager(const char* n, double s) : Employee(n), salary(s) { std::cout << "Manager()\n"; }
        ~Manager() { std::cout << "~Manager()\n"; }

        void info() const { show(); std::cout << ", $" << salary << "\n"; }
};


int main() {
    Manager m("Ivanov", 500);
    m.info();
    return 0;
}