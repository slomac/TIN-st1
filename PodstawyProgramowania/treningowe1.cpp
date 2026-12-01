#include <cstdlib>
#include <iostream>

int main() {
    std::cout << "Pingowanie 8.8.8.8 co 3 sekundy. Zatrzymaj program przez Ctrl+C."
              << std::endl;
    return std::system("ping -i 3 8.8.8.8");
}
