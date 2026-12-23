class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int i = 0;
        int j = nums.size() - 1;
        vector<int> v(nums.size());
        int k = v.size() - 1;
        while(i<=j){
            if(nums[i]*nums[i] > nums[j]*nums[j]){
                v[k] = nums[i]*nums[i];
                k--;
                i++;
            }

            else{
                v[k] = nums[j]*nums[j];
                k--;
                j--;
            }
        }

        return v;
    }
};