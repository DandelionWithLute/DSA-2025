#include <iostream>
using namespace std;

// typedef ElemType int;

// typedef struct
// {
//     ElemType *elem;
//     int length;
//     int listsize;
// } SqList;

int main()
{
    int arr[] = {1, 2, 3, 5};
    int elem = 4;

    int arrlen = sizeof(arr) / sizeof(arr[0]);
    for (int i = arrlen - 1; i >= 0; i--)
    {
        // cout << arr[i]; // 5321

        // 看具体要求的情况（目前不包含相等的情况）
        if (elem < arr[i] && elem > arr[i - 1])
        {
            int temp = arr[i];
            arr[i] = elem;
            arr[i + 1] = temp;
            // 不要忘记break，要不然就刷多了，错了
            break;
        }
        else
        {
            arr[i + 1] = arr[i];
        }
    }

    // traverse
    for (int i = 0; i < arrlen + 1; i++)
    {
        cout << arr[i] << " ";
    }
}