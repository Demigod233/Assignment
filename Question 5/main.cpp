#include <iostream>

using namespace std;


int main() {
	int a,b;
	cout << " Enter the two integers:";
	cin >> a >> b ;
	
	if( a > b)
	cout<<"First value is greater "<<endl;
	else if (b > a)
	cout<< "second value is greater"<<endl;
	else
	cout <<"Both values are equal"<<endl;
	
	return 0;
}
