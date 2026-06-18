#include <iostream>
#include <cctype>

using namespace std;

int main() {
	char ch;
		cout<<"Enter a charater";
		cin >> ch;
		
		if(isupper(ch))
		cout<<"Uppercase letter"<<endl;
		else
		cout<<"Not an uppercase letter"<<endl;
		
	return 0;
}
