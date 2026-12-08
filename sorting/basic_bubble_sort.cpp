//Basic Bubble Sort

#include<bits/stdc++.h>                   
using namespace std;

// sorts the array from small to large
void bubblesort(int arr[], int n)       
{
    // outer loop: number of passes (n-1 passes are enough)
    for(int i=0; i<n-1; i++)
    {
        // inner loop: compare neighbouring elements
        // "-i" because the last i elements are already sorted
        // "-1" because we access arr[j+1]
        for(int j=0; j<n-i-1; j++)
        {
            // if the left element is bigger than the right one
            if(arr[j] > arr[j+1])
            {
                swap(arr[j], arr[j+1]);     // exchange their places
            }
        }
    }
}

// prints the array
void printarr(int arr[], int n)
{
    for(int i=0; i<n; i++)
    {
        cout<<arr[i]<<" ";                  // print each element with a space
    }
}

int main()
{
    int arr[] = {64,34,25,12,22};

    int n = sizeof(arr) / sizeof(arr[0]);   // 20 / 4 = 5

    bubblesort(arr, n);                     // sort the array
    printarr(arr, n);                       
    return 0;
}