#include <iostream>
using namespace std;

int main()
{
    int arr[] = {1, 2, 3, 4, 5};

    int arrlen = sizeof(arr) / sizeof(arr[0]);
    int mid = arrlen / 2;

    // 注意不要是arrlen，要不然翻转两遍=没反转
    for (int i = 0; i < mid; i++)
    {
        int temp = arr[i];
        arr[i] = arr[arrlen - 1 - i];
        arr[arrlen - 1 - i] = temp;
    }

    for (int i = 0; i < arrlen; i++)
    {
        cout << arr[i];
    }
}