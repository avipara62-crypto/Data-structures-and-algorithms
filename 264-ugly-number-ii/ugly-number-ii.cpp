class Solution {
public:
    int nthUglyNumber(int n) {
        priority_queue<long long , vector<long long> , greater<long long>> pq;
        unordered_set<long long> st;
        pq.push(1);
        st.insert(1);
        vector<int> factors = {2,3,5};
        long long ans = 0;
        while(n--){
            ans = pq.top();
            pq.pop();
            for(int x : factors){
                long long num = ans*x;
                if(st.find(num)==st.end()){
                    pq.push(num);
                    st.insert(num);
                }
            }
        }
        return ans;
    }
};