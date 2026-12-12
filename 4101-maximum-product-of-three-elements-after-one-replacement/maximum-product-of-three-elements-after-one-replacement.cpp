class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        vector<int> helper;
        for(int i=0;i<n;i++){
            helper.push_back(abs(nums[i]));
        }
        sort(helper.begin(),helper.end());

        long long ans  = 1LL * abs(helper[n-1])*abs(helper[n-2])*pow(10,5);
        return ans;
    }
};