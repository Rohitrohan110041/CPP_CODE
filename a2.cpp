// Boyer-Moore Voting
#include<bits/stdc++.h>
using namespace std;
int majorityElement(vector<int> &vec)
{
    int candidate = 0;
    int count = 0;
    for(int i=0; i<vec.size(); i++)
    {
        if(count == 0){
            candidate = vec[i];
        }
        if(candidate == vec[i]){
            count++;
        }
        else{
            count--;
        }
    }
    count = 0;
    for(int i=0; i<vec.size(); i++){
        if(candidate == vec[i]){
            count++;
        }
    }
    if(count > vec.size()/2)
    {
        return candidate;
    }

    return -1;
}
int main()
{
    vector<int> vec = {1,4,1,3,3,4,4,1,1,4,4,4,4};
    int maxnum = majorityElement(vec);
    cout<<maxnum;
    return 0;
}


// "Boyer-Moore Voting Algorithm is used to find the majority element in an array, which appears more than n/2 times.

// We maintain two variables: candidate and count.

// If count becomes zero, we select the current element as our candidate. If the current element is equal to the candidate, we increment the count; otherwise, we decrement it.

// The idea is to cancel out different elements against each other. Since the majority element appears more than half the time, it will survive this cancellation process.

// Finally, we get the majority candidate in O(n) time and O(1) space."