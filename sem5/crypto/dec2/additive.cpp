
#include <iostream>
#include <string>
using namespace std;

string encrypt(string text, int key)
{
    string result = "";

    for (int i = 0; i < text.length(); i++){
        if (text[i] >= 'A' && text[i] <= 'Z')
            result += (text[i] - 'A' + key) % 26 + 'A';
        else if (text[i] >= 'a' && text[i] <= 'z')
            result += (text[i] - 'a' + key) % 26 + 'a';
        else
            result += text[i];
        
    }

    return result;
}

string decrypt(string text, int key)
{
    string result = "";

    for (int i = 0; i < text.length(); i++){
        if (text[i] >= 'A' && text[i] <= 'Z')
            result += (text[i] - 'A' - key + 26) % 26 + 'A';
        
        else if (text[i] >= 'a' && text[i] <= 'z')
            result += (text[i] - 'a' - key + 26) % 26 + 'a';
        
        else
            result += text[i];
        
    }

    return result;
}

int main()
{
    string text;
    int key=2;

    cout << "Enter : ";
    getline(cin, text);

    cout << "Enter key: ";
    // cin >> key;

    string encrypted = encrypt(text, key);

    cout << "Encrypted text: " << encrypted << endl;

    string decrypted = decrypt(encrypted, 3);
    cout << "Decrypted text: " << decrypted << endl;

    return 0;
}
