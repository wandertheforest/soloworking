#include <iostream>
#include <cstring>

const int MAX = 100;

class employee{
    private:
        std::string name;
        long num = 0;
    public:
        void getdata(){
           std::cout << " Name: ";
           std::cin >> name;
           std::cout << " Number";
           std::cin >> num; 
        }

        void putdata(){
            std::cout << "Name: " << name << "Number: " << num;
        }
};

int main(){
    employee staff[MAX];
    int count = 0;

    std::cout << "How many employees to enter (from 1 to" << MAX << "\n";
    std::cin >> count;

    if(std::cin || count <= 0){
        std::cout << "Invalid count.\n";
        return 1;
    }

    if(count > MAX){
        std::cout << "Maximum is " << MAX << " employees. Only " << MAX << "will be entered.\n";
    }

        for(int i = 0; i < count; ++i){
            std::cout << "\nEmployee #" << i+1 << ":\n";
            staff[i].getdata();
        }

        std::cout << "\nEmployee list:\n";
        for(int i = 0; i < count; ++i){
            staff[i].putdata();
        }

        return 0;
}