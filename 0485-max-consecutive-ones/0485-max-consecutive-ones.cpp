class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int curr = 0, best = 0;
        for (int x : nums) {
            curr = (x == 1) ? curr + 1 : 0;
            best = max(best, curr);
        }
        return best;
    }
};
