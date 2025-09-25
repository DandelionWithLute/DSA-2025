#include <iostream>
#include <list>
using namespace std;

void insert_increase()
{
    int array_a[] = {1, 2, 3};
    int array_b[] = {4, 5, 6};
    int array_c[6] = {};
    for (int i = 0; i < 3; i++)
    {
        array_c[i] = array_a[i];
        array_c[3 + i] = array_b[i];
    };

    for (int i = 0; i < 6; i++)
    {
        cout << array_c[i];
    }
}

int main()
{
    insert_increase();
    return 0;
}
