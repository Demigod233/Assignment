#include <iostream>
// Bitwise not ():Flips all bits (bitwise complement)
//Logical not(!):Reverses bollean truth value

int main() {
	int x = 5;          // 0101 in binary
int y = ~x;         // Result: -6 (1111...1010 in binary)
bool flag = true;
bool result = !flag; // Result: false
	
	return 0;
}
