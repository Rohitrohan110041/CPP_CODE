// Bubble Sort

#include<bits/stdc++.h>
using namespace std;
void Sorting(int arr[], int n)
{
    for(int i=0; i<n; i++)
    {
        bool iswapped = false;
        for(int j=0; j<n-1-i; j++){
            if(arr[j] > arr[j+1])
            {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                iswapped = true;
            }
        }
        if(!iswapped){
            break;
        }
    }
}

int main()
{
    int arr[] = {50,30,80,10,60,40};
    int n = sizeof(arr)/sizeof(arr[0]);
    Sorting(arr, n);
    cout<<"Your Sorted array is : ";
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}


// Bubble Sort is a simple comparison-based sorting algorithm used to arrange elements in ascending or descending order.

// It works by repeatedly comparing two adjacent elements and swapping them if they are in the wrong order.

// In ascending order, if the left element is greater than the right element, we swap them.

// Main concept: After every complete pass, the largest unsorted element moves to its correct position at the end of the array.