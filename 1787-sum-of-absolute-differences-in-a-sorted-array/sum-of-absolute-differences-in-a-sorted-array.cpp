class Solution {
public:
    vector<int> getSumAbsoluteDifferences(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans;
        vector<int> prefix(n);
        prefix[0]=nums[0];
        for(int i=1;i<n;i++){
            prefix[i]=prefix[i-1]+nums[i];
        }
        int total = prefix[n-1];
        for(int i=0;i<n;i++){
            int leftsum = prefix[i]-nums[i];
            int rightsum = total-prefix[i];

            int left = nums[i]*i-leftsum;
            int right = rightsum - nums[i]*(n-i-1);

            ans.push_back(left+right);
        }
        return ans;
    }
};