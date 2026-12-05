#include <iostream>

int main() {
    srand(time(NULL));
    int num = (rand() % 5 ) + 1;
    switch(num){
        case 1 : 
            std::cout << "You won a car";
            break;
        case 2 :
        std::cout << "You won a ballon";
        break;
        case 3 :
        std::cout << "You won something else";
        break;
        case 4 :
        std::cout << "You won a breakfast";
        break;

        case 5 :
        std::cout << "You won a lunch";
        break;
    }
    return 0;
}