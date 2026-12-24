class Solution {
public:
    int smallestAbsent(vector<int>& nums) {
        int n = nums.size();
        int sum = accumulate(nums.begin(),nums.end(),0);
        int avg = sum/n;
        unordered_map<int,int> mp;
        for(int x : nums){
            mp[x]++;
        }
        for(int i=max(1,avg+1);;i++){
            if(mp.find(i)==mp.end()) return i;
        }

    }
};