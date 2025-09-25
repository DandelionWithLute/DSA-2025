#include <iostream>
using namespace std;

int main()
{
    int arr[] = {1, -5, 2, -3, 4, -1, 8};

    int arrlen = sizeof(arr) / sizeof(arr[0]);
    // int res[] = {1, 1, 1, 1, 1, 1, 1};
    int res[10] = {};
    cout << arrlen << endl;
    int j = 0;
    int k = arrlen - 1;
    for (int i = 0; i < arrlen; i++)
    {
        // cout << arr[i] << " ";
        if (arr[i] > 0)
        {
            // cout << arr[i];
            res[j] = arr[i];
            j++;
        }
        else
        {
            // cout << arr[i];
            res[k] = arr[i];
            k--;
        }
    }

    // arrlen is equal to res arr len
    for (int b = 0; b < arrlen; b++)
    {
        cout << res[b] << endl;
    }
    return 0;
}