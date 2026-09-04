#include <iostream>
#include <string>
#include <vector>

using namespace std;

// Convert two hex characters into one byte
int hexValue(char c) {
    if (c >= '0' && c <= '9')
        return c - '0';

    if (c >= 'a' && c <= 'f')
        return c - 'a' + 10;

    if (c >= 'A' && c <= 'F')
        return c - 'A' + 10;

    return -1;
}

vector<unsigned char> hexToBytes(const string& hex) {
    vector<unsigned char> bytes;

    for (size_t i = 0; i < hex.length(); i += 2) {
        int high = hexValue(hex[i]);
        int low  = hexValue(hex[i + 1]);

        bytes.push_back((high << 4) | low);
    }

    return bytes;
}

int main() {

    string hexCipher =
        "14101b191121226a280538282f2e69053c6a283969053f2027";

    vector<unsigned char> cipher = hexToBytes(hexCipher);

    // Try every possible single-byte key
    for (int key = 0; key <= 255; key++) {

        cout << "Key " << key << ": ";

        for (unsigned char byte : cipher) {
            cout << (char)(byte ^ key);
        }

        cout << endl;
    }

    return 0;
}