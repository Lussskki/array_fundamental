#include <iostream>
using namespace std;

int main()
{
	float monthArray[12]; 

	float total = 0;
	for (int i = 0; i <= 11; i++)
	{
		cout << "Enter amount for month " << i + 1 << ": ";
		cin >> monthArray[i];
		total += monthArray[i];
	}
	
	float average = total / 12;
	float inSixMonth = average * 6;
	float inYear = average * 12;

	cout << "total in array: " << total << endl;
	cout << "average per month: " << average << endl;
	cout << "in six month: " << inSixMonth << endl;
	cout << "in year: " << inYear << endl;
}
