
#include <iostream>

using namespace std;

int main() {
    float a, b;
    
    cout << "Enter two floating point numbers: ";
    cin >> a >> b;
    
    float max = (a > b) ? a : b;
    cout << "Larger value: " << max << endl;
    
    return 0;
}
