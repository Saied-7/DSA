#include <iostream>
using namespace std;

int main() {
    int arr[100] = {10, 20, 30, 40, 50};
    int n = 5, pos = 3;                 // size, position to delete (1-based)

    // shift elements to the left, starting from the deleted position
    for (int i = pos - 1; i < n - 1; i++)
    {
        arr[i] = arr[i + 1];
    }

    n--;                                // decrease the size

    // print the updated array
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";          // output: 10 20 40 50

    return 0;
}