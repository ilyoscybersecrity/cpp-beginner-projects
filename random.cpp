#include <cstdlib>
#include <ctime>
#include <iostream>
using namespace std;

int main() {
    srand(static_cast<unsigned int>(time(0)));

    const int sirli_son = rand() % 10 + 1;
    int taxmin;

    cout << "Men 1 dan 10 gacha son o'yladim. Topishga harakat qiling!\n";
    cout << "Taxminingizni kiriting: ";

    if (!(cin >> taxmin)) {
        cout << "Xato: butun son kiriting.\n";
        return 1;
    }

    if (taxmin < 1 || taxmin > 10) {
        cout << "1 dan 10 gacha bo'lgan sonni kiriting.\n";
    } else if (taxmin == sirli_son) {
        cout << "Barakalla! To'g'ri topdingiz.\n";
    } else {
        cout << "Afsus, topolmadingiz. Men o'ylagan son: " << sirli_son << endl;
    }

    return 0;
}
