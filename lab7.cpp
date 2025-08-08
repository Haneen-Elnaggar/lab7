

#include <iostream>
using namespace std;

int main()
{

	int num1, num2, num3;

	cout << "enter number1 : "; //6
	cin >> num1;

	cout << "enter number2 : ";  //2
	cin >> num2;

	cout << "enter number3 : ";  //5
	cin >> num3;

	num1 = num1 | 1;
	cout << num1 << endl;

	num2 = num2 & ~(1 << 1);
	cout << num2 << endl;

	num3 = num3 ^ (1 << 2);
	cout << num3 << endl;


}
