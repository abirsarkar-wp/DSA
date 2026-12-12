class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int slow = 0;
        for(int fast = 0; fast < (int)nums.size(); fast++){
            if(nums[slow] == 0 && nums[fast] != 0){
                swap(nums[slow],nums[fast]);
                slow ++;
            }
            if (nums[slow] != 0) slow++;
        }

    }
};