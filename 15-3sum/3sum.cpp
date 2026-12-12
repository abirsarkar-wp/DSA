class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>>result;
        for(int i = 0; i < (int)nums.size() - 1 ; i++){
            int left  = i+1;
            int right = (int)nums.size() - 1;
            while(left < right){
            if (nums[i] + nums[left] + nums[right] == 0){
                if(not result.empty()){
                    if(result.back()[0] !=nums[i] or result.back()[1] !=nums[left] or result.back()[2] != nums[right]) result.push_back({nums[i],nums[left], nums[right]}) ;
                    left ++ , right -- ;
                }
                else{
                    result.push_back({nums[i],nums[left], nums[right]}) ;
                    left ++ , right -- ;
                }
            }
            if (nums[i] + nums[left] + nums[right] > 0) right --;
            if (nums[i] + nums[left] + nums[right] < 0) left ++;
            }
        }
        sort(result.begin(), result.end());
        vector<vector<int>>ans;
        for(vector<int> i : result){
            if(ans.empty()) ans.push_back(i) ;
            else{
                if(ans.back()[0] != i[0] or ans.back()[1] != i[1] or ans.back()[2] != i[2]) ans.push_back(i) ;
            }
        }
        return ans ;
    }
};