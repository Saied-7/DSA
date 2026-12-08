#include <iostream>
using namespace std;

int main() {
    int arr[100] = {10, 20, 30, 40};    // array with extra space
    int n = 4, pos = 3, value = 25;     // size, position (1-based), new element

    // shift elements to the right, starting from the end
    for (int i = n; i >= pos - 1; i--)
    {
        arr[i+1] = arr[i];

    }

    arr[pos - 1] = value;               // insert the new element
    n++;                                // increase the size

    // print the updated array
    for (int i = 0; i < n; i++)
    cout << arr[i] << " ";          // output: 10 20 25 30 40

    return 0;
}