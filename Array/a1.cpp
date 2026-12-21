// Kadane's Algorithm
#include <bits/stdc++.h>
using namespace std;
int maxSumArr(vector<int> &vec)
{
    int maxsum = INT_MIN;
    int currsum = 0;
    for(int i=0; i<vec.size(); i++){
        currsum = currsum + vec[i];
        maxsum = max(maxsum, currsum);
        if(currsum < 0)
        {
            currsum = 0;
        }
    }
    return maxsum;
}

int main()
{
    vector<int> vec = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    cout<<maxSumArr(vec);
    return 0;
}

// "Kadane's Algorithm is an efficient approach to find the maximum sum of a contiguous subarray.

// We maintain two variables: current sum and maximum sum.

// We iterate through the array and add each element to the current sum. After every addition, we update the maximum sum.

// If the current sum becomes negative, we reset it to zero because carrying a negative sum forward will only decrease the sum of a future subarray.

// In this way, we find the maximum subarray sum in O(n) time and O(1) space."