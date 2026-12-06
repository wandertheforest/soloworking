#include <iostream>


class Counter{
    private:
        unsigned int count;
    public:
        Counter() : count(0)
            {/* пустое тело */}
        unsigned int get_count()
            { return count; } 
        
        Counter& operator++()
        {   
            ++count; 
            return *this;
        }

        Counter operator++(int){
            Counter old = *this;
            ++count;
            return old;
        }

        

};

int main(){
    Counter c1, c2;
    std::cout << "\nc1= " << c1.get_count();
    std::cout << "\nc2= " << c2.get_count();

    ++c1;
    c2 = c1++;

    std::cout << "\nc1= " << c1.get_count();
    std::cout << "\nc2= " << c2.get_count();
    std::cout << std::endl;
    
    return 0;
}