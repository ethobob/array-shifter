#include <iostream>

void shiftArray(int*& array, const int size, const int spaces);
void displayArray(const int* array, const int size);

int main()
{

	int arraySize{};
	std::cout << "Enter a size for the array: ";
	std::cin >> arraySize;

	int* numbers = new int[arraySize];

	std::cout << "Enter space-separated values for the array: ";
	for (int i = 0; i < arraySize; i++)
		std::cin >> numbers[i];

	int spaces{};
	std::cout << "Enter the amount of spaces to shift the array to the right: ";
	std::cin >> spaces;

	std::cout << "Original Array:\n";
	displayArray(numbers, arraySize);

	shiftArray(numbers, arraySize, spaces);

	std::cout << "Shifted Array:\n";
	displayArray(numbers, arraySize);

	delete[] numbers;

	return 0;
}

void shiftArray(int*& array, const int size, const int spaces)
{
	if (size <= 1 || spaces == 0) return;

	for (int i = 0; i < (spaces % size); i++)
	{
		int temp = array[size - 1];
		for (int j = size - 1; j > 0; j--)
		{
			array[j] = array[j - 1];
		}
		array[0] = temp;
	}
}

void displayArray(const int* array, const int size)
{
	for (int i = 0; i < size; i++)
	{
		std::cout << array[i] << " ";
	}
	std::cout << "\n\n";
}