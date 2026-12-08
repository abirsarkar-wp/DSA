class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int left = 0;
        int right = (int)numbers.size() - 1;
        vector<int>array(2);
        
        while(left < right){
            if((numbers[left] + numbers[right]) < target) left++;
            if((numbers[left] + numbers[right]) > target) right--;
            if((numbers[left] + numbers[right]) == target){
                array[0] = left+1;
                array[1] = right+1;
                return array;
            }
            
        }
        return array;
    }
};