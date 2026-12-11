#include<iostream>
using namespace std;

int main() {
    int n = 7;
    int arr[n] = {3, -4, 5, 4, -1, 7, -8};

    int maxSum = INT16_MIN;

    for(int start = 0; start < n; start++) {
        int currSum = 0;
        for(int end = start; end < n; end++) {
            currSum = currSum + arr[end];
            maxSum = max(maxSum, currSum);
        }
    }

    cout << "Max sum is: " << maxSum << endl;

    // using kadane's algorithm
    int maxSum2 = INT16_MIN;
    int currSum2 = 0;

    for(int i = 0; i < n; i++) {
        currSum2 += arr[i];
        maxSum2 = max(maxSum2, currSum2);
        
        if(currSum2 < 0) {
            currSum2 = 0;
        }
    }
    cout << "Max sum (Kadane's algorithm) is: " << maxSum2 << endl;
    return 0;
}

// output: 15

