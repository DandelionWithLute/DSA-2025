#include <iostream>
using namespace std;

int main()
{
    int arr[] = {155, 266, 377, 488, 599};
    cout << sizeof(arr);

    int myNumbers[5] = {10, 20, 30, 40, 50};
    for (int i = 0; i < sizeof(myNumbers) / sizeof(myNumbers[0]); i++)
    {
        cout << myNumbers[i] << "\n";
    }
    return 0;
}
