#include <iostream>
#include <string>
#include <cmath>
#include <sstream>
#include <iomanip>
using namespace std;

int binaryToDecimal(string binary) {
    int decimal = 0;
    int power = 0;
    for (int i = binary.length() - 1; i >= 0; i--) {
        if (binary[i] == '1')
            decimal += pow(2, power);
        power++;
    }
    return decimal;
}

string decimalToHex(int decimal) {
    stringstream ss;
    ss << hex << uppercase << decimal;
    return ss.str();
}

string decimalToOctal(int decimal) {
    stringstream ss;
    ss << oct << decimal;
    return ss.str();
}

int main() {
    string binary;
    cout << "Enter a binary number: ";
    cin >> binary;
    
    int decimal = binaryToDecimal(binary);
    
    cout << "Decimal: " << decimal << endl;
    cout << "Hexadecimal: " << decimalToHex(decimal) << endl;
    cout << "Octal: " << decimalToOctal(decimal) << endl;
    
    return 0;
}
