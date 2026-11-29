#include <iostream>
#include <cstring>


class part{
    private:
        char partname[30];
        int partnumber;
        double cost;
    public:
        void setpart(const char partn[30], int pn, double c){
            std::strncpy(partname, partn, sizeof(partname) - 1);
            partname[sizeof(partname) - 1] = '\0';
            partnumber = pn;
            cost = c;
        }

        void showpart(){
            std::cout << "\nName = " << partname;
            std::cout << ", number = " << partnumber;
            std::cout << ", cost = " << cost;
        }
       
};

 int main(){
            part part1, part2;
            
            part1.setpart("Boots", 849, 1400.50);
            part2.setpart("T-shirt", 322, 8421.23);

            part1.showpart();
            part2.showpart();
        }