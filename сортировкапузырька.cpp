#include <iostream>
using namespace std;
int main() {
	const int b = 6;
	int arr[b];

	for (int i = 0; i < b; i++) {
		cin >> arr[i];
	}
	for (int i = 0; i < b; i++) {
		for (int j = 0; j < b - 1; j++) {
			if (arr[j] > arr[j + 1]) {
				int c = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = c;

			}
		}
	}

	for (int i = 0; i < b; i++)
	{
		cout << arr[i] << " ";
	}
	return 0;

}
