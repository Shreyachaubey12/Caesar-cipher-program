#include <iostream>
#include <string>
using namespace std;

string encrypt(string text, int shift) {
    string result = "";

    for (int i = 0; i < text.length(); i++) {
        char ch = text[i];

        if (isupper(ch))
            result += char((ch + shift - 'A') % 26 + 'A');
        else if (islower(ch))
            result += char((ch + shift - 'a') % 26 + 'a');
        else
            result += ch;
    }

    return result;
}

string decrypt(string text, int shift) {
    return encrypt(text, 26 - shift);
}

int main() {
    string message;
    int shift;

    cout << "Enter message: ";
    getline(cin, message);

    cout << "Enter shift value: ";
    cin >> shift;

    string encrypted = encrypt(message, shift);
    cout << "\nEncrypted Text: " << encrypted << endl;

    string decrypted = decrypt(encrypted, shift);
    cout << "Decrypted Text: " << decrypted << endl;

    return 0;
}
