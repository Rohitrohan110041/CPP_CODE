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