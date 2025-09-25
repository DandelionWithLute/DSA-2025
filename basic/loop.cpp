#include <iostream>
using namespace std;

int main()
{
    int new_arr[] = {1, 2, 3};
    new_arr[1] = 4;
    new_arr[10] = 8;
    for (int i = 0; i < 3; i++)
    {
        cout << new_arr[i];
    }
    for (int i = sizeof(new_arr) / sizeof(new_arr[0]) - 1; i >= 0; i--)
    {
        cout << new_arr[i];
    }
    return 0;
}