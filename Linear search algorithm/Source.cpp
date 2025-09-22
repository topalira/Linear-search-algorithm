#include <iostream>
using namespace std;

int main()
{
	srand(unsigned(time(0)));
	const int size = 10;
	int arr[size];
	for (int i = 0; i < size; i++)
	{
		arr[i] = rand() % 100;
		cout << arr[i] << "\t\n";
	}
	int min = arr[0];
	int max = arr[0];
	for (int i = 0; i < size; i++)
	{
		if (arr[i] < min)
		{
			min = arr[i];
		}
		else if (arr[i] > max)
		{
			max = arr[i];
		}
	}
	cout << "min: " << min << endl;
	cout << "max: " << max << endl;
}