#include <iostream>
#include <windows.h>
using namespace std;

void CopyArr(int *pArr, int *pNew, int size)
{
    for (size_t i = 0; i < size; i++)
    {
        *(pArr + i) = rand() % 100 + 1;
    }
    cout << "Початковий масив : ";
    for (size_t i = 0; i < size; i++)
    {
        cout << *(pArr + i) << " ";
    }
    cout << "\n";
    for (size_t i = 0; i < size; i++)
    {
        *(pNew + i) = *(pArr + i);
    }
    cout << "Скопійований масив : ";
    for (size_t i = 0; i < size; i++)
    {
        cout << *(pNew + i) << " ";
    }
    cout << "\n";
}

void ReverseArray(int* pArray, int SIZE)
{
    for (size_t i = 0; i < SIZE; i++)
    {
        *(pArray + i) = rand() % 20 + 1;
    }
    cout << "Початковий масив : ";
    for (size_t i = 0; i < SIZE; i++)
    {
        cout << *(pArray + i) << " ";
    }
    cout << "\n";
    cout << "Зворотній масив : ";
    for (int j = SIZE - 1; j >= 0; j--)
    {
        cout << *(pArray + j) << " ";
    }
    cout << "\n";
}

void CopyReversedArr(int* pStart, int* pReversed, int size_of_arr)
{
    for (size_t i = 0; i < size_of_arr; i++)
    {
        *(pStart + i) = rand() % 10 + 1;
    }
    cout << "Початковий масив : ";
    for (size_t i = 0; i < size_of_arr; i++)
    {
        cout << *(pStart + i) << " ";
    }
    cout << "\n";
    for (size_t i = 0; i < size_of_arr; i++)
    {
        *(pReversed + i) = *(pStart + i);
    }
    cout << "Скопійований зворотній масив : ";
    for (int j = size_of_arr - 1; j >= 0; j--)
    {
        cout << *(pReversed + j) << " ";
    }
    cout << "\n";
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, ".UTF-8");
    srand(time(0));
    const int size = 10;
    int arr[size], new_arr[size];
    int* pArr = &arr[0];
    int* pNew = &new_arr[0];
    CopyArr(pArr, pNew, size);
    cout << "--------------------------------------------------\n";
    srand(time(0));
    const int SIZE = 10;
    int array[SIZE];
    int* pArray = &array[0];
    ReverseArray(pArray, SIZE);
    cout << "--------------------------------------------\n";
    srand(time(0));
    const int size_of_arr = 10;
    int start_arr[size_of_arr], reversed_arr[size_of_arr];
    int* pStart = &start_arr[0];
    int* pReversed = &reversed_arr[0];
    CopyReversedArr(pStart, pReversed, size_of_arr);
    cout << "----------------------------------------------------\n";
}