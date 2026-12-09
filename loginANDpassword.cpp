#include <iostream>
#include <string>
using namespace std;

int main() {
    // O'quv maqsadidagi demo ma'lumotlar.
    // Haqiqiy parollarni GitHub kodida saqlamang.
    const string togri_login = "admin";
    const string demo_parol = "demo123";

    string login, parol;

    cout << "Loginni kiriting: ";
    cin >> login;

    cout << "Parolni kiriting: ";
    cin >> parol;

    if (login == togri_login && parol == demo_parol) {
        cout << "Xush kelibsiz! Tizimga muvaffaqiyatli kirdingiz.\n";
    } else if (login != togri_login && parol != demo_parol) {
        cout << "Login ham, parol ham noto'g'ri.\n";
    } else if (login != togri_login) {
        cout << "Login noto'g'ri.\n";
    } else {
        cout << "Parol noto'g'ri.\n";
    }

    return 0;
}
