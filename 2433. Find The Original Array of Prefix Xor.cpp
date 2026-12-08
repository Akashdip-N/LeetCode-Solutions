/*
    https://leetcode.com/problems/find-the-original-array-of-prefix-xor/
*/
/*
    Solution Approach:- Using Math & Simulation

    Time Complexity: O(N)
    Space Complexity: O(N)

    Problem Statement:-
        - Given us a resultant array pref, we need to find the original array arr.
        - Each elements in the resultant array is the prefix xor of the original array.
        - How each elements are present:-
            - pref[0] = arr[0]
            - pref[1] = arr[0] ^ arr[1]
            - pref[2] = arr[0] ^ arr[1] ^ arr[2]
            - pref[3] = arr[0] ^ arr[1] ^ arr[2] ^ arr[3]
            - pref[i] = arr[0] ^ arr[1] ^ ... ^ arr[i]

        - Ex:-
            - pref = [5,2,0,3,1]
            - arr[0] = pref[0] = 5
            - arr[1] = pref[1] ^ pref[0] = 2 ^ 5 = 7
            - arr[2] = pref[2] ^ pref[1] = 0 ^ 2 = 2
            - arr[3] = pref[3] ^ pref[2] = 3 ^ 0 = 3
            - arr[4] = pref[4] ^ pref[3] = 1 ^ 3 = 2
            - So the original array is [5,7,2,3,2]

    Intuition:-
        - Using the mathematical property of XOR that is,
            - a ^ a = 0
            - a ^ 0 = a
        - We know what the's result of the XOR operation should be.
        - So we can find the element of the original array by using the prefix xor array.
        Ex:-
            = pref[i+1] = arr[i - 1] ^ arr[i]
            => pref[i+1] ^ arr[i-1] = arr[i - 1] ^ arr[i - 1] ^ arr[i]

            (arr[i - 1] ^ arr[i - 1] = 0)

            => arr[i] = pref[i+1] ^ pref[i]
        - Using this exact formula we can find the original array from the prefix xor array.
*/
class Solution {
public:
    vector<int> findArray(vector<int>& pref) {
        int n = pref.size();
        vector<int> arr(n);
        arr[0] = pref[0];

        for (int i = 1; i < n; i++)
            arr[i] = pref[i] ^ pref[i - 1];

        return arr;
    }
};
