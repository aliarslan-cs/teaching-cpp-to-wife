#include <iostream>
int main() {
        std::cout << "now i am printing For loop" "\n";
    for(int number = 1; number < 5; number++) {
        std::cout << number << "\n";
    }
    int number = 5;
        std::cout << "now i am printing while loop" "\n";
    while(number >= 1) { 
        std::cout << number << "\n";
        number--;
    }
    
        std::cout << "now i am printng do while loop" "\n";
    do{std::cout << number << "\n"; 
        number++;
    } while(number <= 3);

    return 0;
}
