#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int arr[5]{ 600, 500, 300, 400, 100 };
    int max = arr[0];
    int min = arr[0];
    cout << "Before sorting: ";

    for (int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    sort(arr, arr + 5);

    cout << "After sorting: ";
    for (int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    for (int i = 0; i < 5; i++) {
        if (max < arr[i]) {
            max = arr[i];
        }
        if (min > arr[i]) {
            min = arr[i];
        }
    }
    cout << "Max: " << max;
    cout << "\nMin: " << min;
}

