class Solution {
public:
    int sumOddLengthSubarrays(vector<int>& arr) {
        int total = 0, n = arr.size();
        for (int i = 0; i < n; i++) {
            int subarrays = (i + 1) * (n - i);
            int oddCount = (subarrays + 1) / 2;
            total += arr[i] * oddCount;
        }
        return total;
    }
};
