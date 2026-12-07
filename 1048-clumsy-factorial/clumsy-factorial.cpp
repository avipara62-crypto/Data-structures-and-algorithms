class Solution {
public:
    int clumsy(int n) {
        stack<int> st;
        st.push(n);
        n--;

        int op = 0;
        // op is used to keep track of which operation to be used 
        while(n > 0) {
            if(op % 4 == 0) {
                int val = st.top();
                st.pop();
                st.push(val * n);
            }
            else if(op % 4 == 1) {
                int val = st.top();
                st.pop();
                st.push(val / n);
            }
            else if(op % 4 == 2) {
                st.push(n);
            }
            else {
                st.push(-n);
            }

            op++;
            n--;
        }

        int ans = 0;

        while(!st.empty()) {
            ans += st.top();
            st.pop();
        }

        return ans;
    }
};