#include "header.h"

int main() {
    int adm, ward;
    string name;

    for (int i = 0; i < 3; i++) {
        cout << "Enter ward no: ";
        cin >> ward;
        cin.ignore();
        cout << "Enter patient name: ";
        getline(cin, name);
        cout << "Enter patient admission no: ";
        cin >> adm;
        cin.ignore();
        create_link_list(adm, ward, name);
    }

    cout << "\nActual List:" << endl;
    show_list_l2r();

    cout << "\nSearching for patient with admission no 54:\n";
    search_adm(54);

    cout << "\nSearching for patient named 'hamza':\n";
    search_name("hamza");

    return 0;
}
