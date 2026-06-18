#include <iostream>
 using namespace std;
//14. Difference between left shift (<<) and right shift (>>) operators
 //* *Left shift (<<):* Shifts bits to the left, multiplied by 2^n.
 //  * *Example:* int a = 5; a << 1; // a = 10 (0101 << 1 = 1010)
// * *Right shift (>>):* Shifts bits to the right, divided by 2^n.
 //  * *Example:* int a = 5; a >> 1; // a = 2 (0101 >> 1 = 0010)

int main() {
	int x = 8;          // 1000 in binary
int y = x << 2;     // 32 (100000 in binary)
int z = x >> 2;     // 2 (10 in binary)
	return 0;
}
