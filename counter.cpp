#include <iostream>


class Counter{
    private:
        unsigned int count;
    public:
        Counter() : count(0)
            {/* пустое тело */}
        void inc_count()
            { count++; }
        int get_count()
            { return count; }       
};

int main(){
    Counter c1, c2;
    std::cout << "\nc1= " << c1.get_count();
    std::cout << "\nc2= " << c2.get_count();

    c1.inc_count();
    c2.inc_count();
    c2.inc_count();

    std::cout << "\nc1= " << c1.get_count();
    std::cout << "\nc2= " << c2.get_count();
    std::cout << std::endl;
    
    return 0;
}