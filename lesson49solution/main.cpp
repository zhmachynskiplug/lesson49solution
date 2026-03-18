#include "util.h"

int main() {
	int array[DEFAULT_SIZE];
	int size;

	cout << "Input size of array" << endl;
	cin >> size;

	print("Before: \n");
	print(convert(array, size));

	init_random(array,size,0,100);

	print("After: \n");
	print(convert(array, size));

	return 0;



}