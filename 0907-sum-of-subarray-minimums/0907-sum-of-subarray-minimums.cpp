class Solution {
public:

    vector<int> getNSL(vector<int>& arr, int n){
        vector<int> ans(n);
        stack<int> st;

        for(int i = 0 ; i < n ; i++){
            if(st.empty()){
                ans[i] = -1;
            }
            else{
                while(!st.empty() && arr[i] <= arr[st.top()])
                    st.pop();
                ans[i] = st.empty() ? -1 : st.top();
            }
            st.push(i);
        }
        return ans;
    }

    vector<int> getNSR(vector<int>& arr, int n){
        vector<int> ans(n);
        stack<int> st;

        for(int i = n-1 ; i >= 0 ; i--){
            if(st.empty()){
                ans[i] = n;
            }
            else{
                while(!st.empty() && arr[st.top()] > arr[i])
                    st.pop();
                ans[i] = st.empty() ? n : st.top();
            }
            st.push(i);
        }
        return ans;
    }

    int sumSubarrayMins(vector<int>& arr) {
        int mod = 1e9 + 7;

        int n = arr.size();
        vector<int> nsr = getNSR(arr,n);
        vector<int> nsl = getNSL(arr,n);

        long long sum = 0;

        for(int i = 0 ; i < n ; i++){
            int left = i - nsl[i];
            int right = nsr[i] - i;

            long long totalWays = 1LL * left * right;
            long long temp = 1LL * arr[i] * totalWays;
            sum = (sum + temp) % mod;
        }
        return sum;
    }
};