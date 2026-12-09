#include <algorithm>
#include <cmath>
#include <iomanip>
#include <iostream>
#include <string>
using namespace std;

int main() {
    string ism, familiya, guruh;
    int yosh;
    char status;
    double matematika, ingliz, dasturlash;

    cout << "===== TALABA HISOBOTI =====\n";

    cout << "Ismingiz: ";
    getline(cin, ism);

    cout << "Familiyangiz: ";
    getline(cin, familiya);

    cout << "Yoshingiz: ";
    if (!(cin >> yosh) || yosh <= 0) {
        cout << "Xato: yosh musbat butun son bo'lishi kerak.\n";
        return 1;
    }

    cout << "Guruhingiz: ";
    cin >> guruh;

    cout << "Statusingiz (S - talaba, B - boshqasi): ";
    cin >> status;

    cout << "\nFanlardan olgan baholaringizni kiriting (0-100).\n";

    cout << "Matematika: ";
    if (!(cin >> matematika) || matematika < 0 || matematika > 100) {
        cout << "Xato: baho 0 dan 100 gacha bo'lishi kerak.\n";
        return 1;
    }

    cout << "Ingliz tili: ";
    if (!(cin >> ingliz) || ingliz < 0 || ingliz > 100) {
        cout << "Xato: baho 0 dan 100 gacha bo'lishi kerak.\n";
        return 1;
    }

    cout << "Dasturlash: ";
    if (!(cin >> dasturlash) || dasturlash < 0 || dasturlash > 100) {
        cout << "Xato: baho 0 dan 100 gacha bo'lishi kerak.\n";
        return 1;
    }

    const double jami = matematika + ingliz + dasturlash;
    const double ortacha = jami / 3.0;
    const double eng_yuqori = max({matematika, ingliz, dasturlash});
    const double eng_past = min({matematika, ingliz, dasturlash});

    cout << fixed << setprecision(2);
    cout << "\n===== TALABA NATIJALARI =====\n";
    cout << "Ism: " << ism << endl;
    cout << "Familiya: " << familiya << endl;
    cout << "Yosh: " << yosh << endl;
    cout << "Guruh: " << guruh << endl;
    cout << "Status: " << status << endl;

    cout << "\nMatematika: " << matematika << endl;
    cout << "Ingliz tili: " << ingliz << endl;
    cout << "Dasturlash: " << dasturlash << endl;

    cout << "\nJami ball: " << jami << " / 300" << endl;
    cout << "O'rtacha ball: " << ortacha << endl;
    cout << "Eng yuqori baho: " << eng_yuqori << endl;
    cout << "Eng past baho: " << eng_past << endl;
    cout << "O'rtacha baho kvadrati: " << pow(ortacha, 2) << endl;
    cout << "O'rtacha baho ildizi: " << sqrt(ortacha) << endl;

    cout << "\n===== STIPENDIYA NATIJASI =====\n";
    if (ortacha >= 80) {
        cout << "Tabriklaymiz! 500 000 UZS stipendiyaga tavsiya etildingiz.\n";
    } else if (ortacha >= 70) {
        cout << "Sizga 300 000 UZS stipendiya belgilanadi.\n";
    } else {
        cout << "Afsuski, stipendiya olish uchun balingiz yetarli emas.\n";
    }

    return 0;
}
