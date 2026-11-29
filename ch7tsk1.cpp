#include <iostream>
#include <cstring>

const size_t MAX_LEN = 100;

void reversit(char str[]){
    size_t len = std::strlen(str);
    if (len == 0){
        return;
    }

    for (size_t i = 0, j = len - 1; i < j; ++i, --j){
        char temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
}

int main(){
    
    char text[MAX_LEN];
    std::cout << "Type: ";
    if(std::cin.getline(text, MAX_LEN)){
        reversit(text);
        std::cout << "Answer: " << text;
    }

    
    return 0;

}