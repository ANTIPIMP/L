class Solution {
public:
    long long countPairs(vector<int>& nums, int k) {
        int cnt=0;
        int n=nums.size();

        for(int i=0; i<n; i++){
            for(int j=i+1; j<n; j++){
                if((nums[i]*nums[j]) % k == 0){
                    cnt++;
                }
            }
        }
        return cnt;
    }
};