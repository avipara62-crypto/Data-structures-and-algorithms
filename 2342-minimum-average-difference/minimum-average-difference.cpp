class Solution {
public:
    typedef long long ll;
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        ll sum = accumulate(nums.begin(),nums.end(),0LL);
        vector<ll> prefix(n);
        prefix[0]=nums[0];
        for(int i=1;i<n;i++){
            prefix[i]=prefix[i-1]+nums[i];
        }
        ll ans = LLONG_MAX;
        int index = 0;
        for(int i=0;i<n;i++){
            ll sum1 = prefix[i];
            ll sum2 = sum-prefix[i];
            ll avg1= sum1/(i+1);
            ll avg2 = 0;

            if(i != n-1){
                avg2 = sum2/(n-i-1);
            }
            ll diff = abs(avg1-avg2);

            if(diff < ans){
                ans = diff;
                index = i;
            }
        }

        return index;
    }
};