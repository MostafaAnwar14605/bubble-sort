#include <iostream>
#define Maxsize 10
using namespace std;

int main()
{
    int size, temp;
    int array[Maxsize];

    cout << "Enter the size of array: ";
    cin >> size;

    cout << "Enter the array elements one by one: ";
    for (int i = 0; i < size; i++)
    {
        cin >> array[i];
    }


    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size - 1; j++)
        {
            if (array[j] > array[j + 1])
            {
                temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
            }
        }
    }

    cout << "The sorted array is: ";
    for (int i = 0; i < size; i++)
    {
        cout << array[i] << " ";
    }
    cout << endl;

    return 0; 
}


