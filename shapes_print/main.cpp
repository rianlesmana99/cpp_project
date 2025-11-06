#include <iostream>
#include "shapes.h"

int main() {
    int size, width, height;

    std::cout << "Masukkan ukuran untuk persegi: ";
    std::cin >> size;
    printSquare(size);

    std::cout << "\nMasukkan ukuran untuk segitiga: ";
    std::cin >> size;
    printTriangle(size);

    std::cout << "\nMasukkan lebar untuk persegi panjang: ";
    std::cin >> width;
    std::cout << "\nMasukan tinggi untuk persegi panjang: ";
    std::cin >> height;
    printRectangle(width, height);

    return 0;
}