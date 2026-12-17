class Solution {
public:
    long long minSumSquareDiff(vector<int>& nums1, vector<int>& nums2, int k1, int k2) {
        priority_queue<int> mh;
        for( int i =0;i<nums1.size();i++){
            int d = abs(nums1[i]-nums2[i]);
            mh.push(d);
        }
    long long k = k1+k2;
        while(k){
            k--;
            int t = mh.top();
            if(t){
                t--;
            }
            mh.pop();
            mh.push(t);
        }
        long long int sum = 0;
        while(!mh.empty()){
            long long t = mh.top();
            sum+= t*t;
            mh.pop();
        }
        return sum;
    }
};