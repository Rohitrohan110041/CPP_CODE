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