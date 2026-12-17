class Solution {
public:
    bool containsNearbyAlmostDuplicate(vector<int>& nums, int indexDiff, int valueDiff) {
        for( int i = 0;i<nums.size();i++){
            for( int j = 0;j<nums.size();j++){
               if( i != j && abs(i - j) <= indexDiff && abs(nums[i] - nums[j]) <= valueDiff ){
                return true;
               }
            }
        }
        return false;
    }
};