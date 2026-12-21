// Binary Search
#include<bits/stdc++.h>
using namespace std;
int GetBinaryIndex(vector<int> &vec, int num)
{
    int left = 0;
    int right = vec.size() - 1;

    while(left <= right)
    {
        int mid = left + (right - left)/2;
        if(vec[mid] == num)
        {
            return mid;
        }
        else if(vec[mid] < num)
        {
            left = mid + 1;
        }
        else
        {
            right = mid - 1;
        }
    }
    return -1;
}
int main()
{
    vector<int> vec = {10,20,30,40,50,60,70,80,90};
    int num;
    cout<<"Enter any number ";
    cin>>num;
    int indx = GetBinaryIndex(vec, num);
    cout << num << " found at index : " << indx;
    return 0;
}

// Binary Search is an efficient searching algorithm that works on sorted arrays or vectors.
// It compares the target element with the middle element of the search space. If both are equal, we return the index.
// If the target is greater, we search in the right half; otherwise, we search in the left half.
// We repeat this process until the element is found or the search space becomes empty.
// ts time complexity is O(log n) and its space complexity is O(1) in the iterative approach.