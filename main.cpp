#include <iostream>
#include <conio.h>

int main() {
    std::cout << "Hello, World!\n\n";
    std::cout << "Press any key to exit...";
    
    // Waits for a single keypress without requiring Enter
    _getch(); 
    
    return 0;
}