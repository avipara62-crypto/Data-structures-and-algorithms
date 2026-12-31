class Solution {
public:
    vector<vector<int>> groupThePeople(vector<int>& groupSizes) {
        int n = groupSizes.size();
        vector<vector<int>> bucket(n+1);
        for(int i=0;i<n;i++){
            bucket[groupSizes[i]].push_back(i);
        }
        vector<vector<int>> ans;
        for(int i=0;i<bucket.size();i++){
            if(bucket[i].size()!=0){
                for(int k=0;k<bucket[i].size();k+=i){
                    vector<int> temp;
                    for(int j=k;j<k+i;j++){
                        temp.push_back(bucket[i][j]);
                    }
                    ans.push_back(temp);
                }
            }
        }
        return ans;
    }
};