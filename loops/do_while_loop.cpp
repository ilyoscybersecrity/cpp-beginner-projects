#include <iostream>
using namespace std;

int main() {
    // do-while siklida kod avval bajariladi, shart keyin tekshiriladi.
    int son = 1;

    do {
        cout << son << endl;
        son++; // Sonni bittaga oshiramiz.
    } while (son <= 10);

    return 0;
}
