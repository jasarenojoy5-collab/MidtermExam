#include <iostream>
#include <cstdlib>
using namespace std;

int* randArray(int n)
{
    int* arr = new int[n];

    for (int i = 0; i < n; i++)
    {
        arr[i] = rand();
    }

    return arr;
}

void foo()
{
    int* array = new int[100];

    for (int i = 0; i < 100; i++)
    {
        array[i] = i * 2;
    }

    delete[] array;
}

int main()
{
    // POINTERS (1A + 1B)
    double* d_var = new double;
    double* d_array = new double[10];

    // INPUT / OUTPUT (1C)
    cout << "Enter value: ";
    cin >> *d_var;
    cout << "Stored value: " << *d_var << endl;

    // INITIALIZE ARRAY (1D)
    for (int i = 0; i < 10; i++)
    {
        d_array[i] = 1.0;
    }

    // DISPLAY ARRAY
    cout << "d_array values: ";
    for (int i = 0; i < 10; i++)
    {
        cout << d_array[i] << " ";
    }
    cout << endl;

    // FREE MEMORY (1E)
    delete d_var;
    delete[] d_array;

    // CALL FUNCTION
    foo();

    // RANDOM ARRAY
    int* arr = randArray(100);

    // A) Odd index elements
    cout << "\nOdd index elements:\n";
    for (int i = 1; i < 100; i += 2)
    {
        cout << arr[i] << endl;
    }

    // B) Index multiple of 3 and 5
    cout << "\nMultiples of 3 and 5 (index):\n";
    for (int i = 0; i < 100; i++)
    {
        if (i % 15 == 0)
        {
            cout << arr[i] << endl;
        }
    }

    // C) All values
    cout << "\nAll values:\n";
    for (int i = 0; i < 100; i++)
    {
        cout << arr[i] << endl;
    }

    
    delete[] arr;

    return 0;
}