#include<bits/stdc++.h>
using namespace std;
void SelectionSort(int arr[], int n)
{
    for(int i =0; i<n; i++){
        int minindex = i;
        for(int j=i; j<n; j++){
            if(arr[j]<arr[minindex])
            {
                minindex = j;
            }
        }
        swap(arr[i], arr[minindex]);
    }
}
int main()
{
    int arr[] = {40,20,50,80,10,60,30};
    int n = sizeof(arr)/sizeof(arr[0]);
    SelectionSort(arr, n);
    cout<<"Your Sorted Array is ";
    for(int i=0; i<n; i++)
    {
        cout<<arr[i]<<" ";
    }
    return 0;
}

// Selection Sort is a comparison-based sorting algorithm. It divides the array into two parts: sorted and unsorted.
// In every iteration, it finds the minimum element from the unsorted part and swaps it with the first element of the unsorted part. 
// This process continues until the complete array is sorted.

// Selection Sort TC: O(n²) (Best, Average, and Worst Case).