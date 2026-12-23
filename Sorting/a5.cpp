//Insertion Sort
#include<bits/stdc++.h>
using namespace std;

void InsertionSort(int arr[], int n)
{
    for(int i=1; i<n; i++)
    {
        int j = i-1;
        int key = arr[i];
        while(j>=0 && arr[j] > key)
        {
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;
    }
}

int main()
{
    int arr[] = {50,30,70,10,20,60};
    int n = sizeof(arr)/sizeof(arr[0]);
    InsertionSort(arr, n);
    cout<<"Your Sorted array is ";
    for(int i=0; i<n; i++)
    {
        cout<<arr[i]<<" ";
    }
    return 0;
}
 

// Insertion Sort is a simple sorting algorithm that sorts an array by taking one element at a time and inserting it into its correct position in the sorted portion of the array.

// Working of Insertion Sort:
// 1. Start from the second element of the array because the first element is considered already sorted.
// 2. Store the current element in a variable called key.
// 3. Compare the key with the elements before it.git add Sorting/a4.cpp
// 4. If the previous element is greater than the key, shift the bigger element one position to the right.
// 5. Continue shifting bigger elements until the correct position for the key is found.
// 6. Insert the key into that correct position.
// 7. Repeat the same process until the entire array is sorted.