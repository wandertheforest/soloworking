#include <iostream>
#ifdef _WIN32
#include <windows.h>
#endif
#include <cassert>

class Int {
    private:
        int value;
    public:
        Int() : value (0) {}
        Int (int v) : value(v) {}

        Int& operator+= (const Int& o) {value += o.value; return *this;}

        Int operator+ (const Int& o) const {
            Int temp = *this;
            temp += o;
            return temp;
        }
        Int operator- (const Int& o) const {return Int(value - o.value);}
        Int operator* (const Int& o) const {return Int(value * o.value);}
        Int operator/ (const Int& o) const {
            if(o.value == 0){
                std::cerr << "На ноль делить нельзя\n";
                return Int(0);
            } 
            return Int(value / o.value);}

        bool operator== (const Int& o) const {return value == o.value;}
        bool operator!= (const Int& o) const {return !(*this == o);}

        Int& operator++() {++value; return *this;}
        Int operator++(int) {Int old = *this; ++value; return old;}

        int get() const {return value;}
        friend std::ostream& operator<<(std::ostream& os, const Int& x){
            return os << x.value;
        }

        void printSum(const Int& x, const Int& y) {
            std::cout << x + y;
        }
};


int main(){
    #ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
    #endif



    assert((Int(5) + Int(2)).get() == 7);
    assert((Int(5) - Int(2)).get() == 3);
    assert((Int(5) * Int(2)).get() == 10);
    assert((Int(5) / Int(2)).get() == 2);
    assert((Int(5) + Int(2) * Int(2)).get() == 9);

    Int a(5);
    Int b = a++;
    assert(b.get() == 5 && a.get() == 6);

    Int c(5); c += Int(2);
    assert(c.get() == 7);

    Int e(5); e += Int(2);
    assert(e.get() == 7);

    std::cout << "Все проверки пройдены\n";
    

    return 0;
}