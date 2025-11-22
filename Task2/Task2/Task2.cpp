#include <iostream>
#include <Windows.h>

int countGreaterThan(int arr[], int size, int target) 
{
    int left = 0;
    int right = size - 1;
    int result = size;

    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] > target) 
        {
            result = mid;
            right = mid - 1;
        }
        else { left = mid + 1; }
    }
    return size - result;
}


int main() 
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int arr[] = { 14, 16, 19, 32, 32, 32, 56, 69, 72 };
    int size = sizeof(arr) / sizeof(arr[0]);
    int target;

    std::cout << "Введите точку отсчёта: ";
    std::cin >> target;

    std::cout << "Количество элементов в массиве, больших чем " << target << ": " << countGreaterThan(arr, size, target) << std::endl;

    return EXIT_SUCCESS;
}
