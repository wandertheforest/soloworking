#include <iostream>

struct Distance{
    int feet;
    int inches;
};

Distance addengl(Distance, Distance);

void engldisp(Distance);

int main(){
    Distance d1,d2,d3;

    std::cin >> d1.feet;
    std::cin >> d1.inches;
    std::cin >> d2.feet;
    std::cin >> d2.inches;

    d3 = addengl(d1, d2);

    engldisp(d1); std::cout << "+";
    engldisp(d2); std::cout << "=";
    engldisp(d3); std::cout << std::endl;
    return 0;
}

Distance addengl(Distance dd1, Distance dd2){
    Distance dd3;

    dd3.inches = dd1.inches + dd2.inches;
    dd3.feet = 0;
    if(dd3.inches >= 12.0){
        dd3.inches -= 12.0;
        dd3.feet++;
    }

    dd3.feet += dd1.feet + dd2.feet;
    return dd3;
}

void engldist(Distance dd){
    std::cout << dd.feet << "\'-" << dd.inches;
}