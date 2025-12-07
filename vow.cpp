#include <iostream>
using namespace std;

int main() {
    char vow;
    cout << "Enter your char: ";
    cin >> vow;

    if (vow == 'a' || vow == 'e' || vow == 'i' || vow == 'o' || vow == 'u' ||
        vow == 'A' || vow == 'E' || vow == 'I' || vow == 'O' || vow == 'U') {
        cout << "vowel";
    } else {
        cout << "consonant";
    }

    return 0;
}
