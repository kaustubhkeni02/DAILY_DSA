class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int slow = nums[0];
        int fast = nums[0];

        do {
            slow = nums[slow];
            fast = nums[nums[fast]];
        } while (slow != fast);

        slow = nums[0];
        while (slow != fast) {
            slow = nums[slow];
            fast = nums[fast];
        }

        return slow;
    }
};

// // brute force
// unordered_map<int, int> mpp;

// for (int i = 0; i < nums.size(); i++) {
//     mpp[nums[i]]++;
// }
// int ans = 0;
// for (auto it : mpp) {
//     if (it.second > 1) {
//         ans = it.first;
//     }
// }

// return ans;