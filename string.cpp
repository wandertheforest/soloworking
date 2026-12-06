#include <iostream>
#include <iomanip>
#include <cstring>

int main(){
    const int MAX = 80;
//     char str[MAX];

//     std::cin.get(str, MAX, '$');
//     std::cout << std::endl << str;


char str1[] = "become to human";
char str2[MAX];

    strcpy(str2, str1);
    std::cout << str2;
}