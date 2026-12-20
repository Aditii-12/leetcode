class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        vector<int> ple(n), nse(n), pge(n), nge(n);
        stack<int> st;
        long long mod = 1e9+7;
        
        // Creating Previous Less Element (PLE)
        for(int i = 0; i < n; i++) {
            while(!st.empty() && nums[st.top()] >= nums[i]) {
                st.pop();
            }
            ple[i] = (st.empty()) ? -1 : st.top();
            st.push(i);
        }

        // Clear stack
        while(!st.empty()) st.pop();
        
        // Creating Next Smaller Element (NSE)
        for(int i = n - 1; i >= 0; i--) {
            while(!st.empty() && nums[st.top()] > nums[i]) {
                st.pop();
            }
            nse[i] = (st.empty()) ? n : st.top();
            st.push(i);
        }

        // Compute summin (Sum of min elements in all subarrays)
        long long summin = 0;
        for (int i = 0; i < n; i++) {
            long long left = i - ple[i];
            long long right = nse[i] - i;
            summin = (summin + nums[i] * left * right) ;
        }

        // Clear stack
        while(!st.empty()) st.pop();

        // Creating Previous Greater Element (PGE)
        for(int i = 0; i < n; i++) {
            while(!st.empty() && nums[st.top()] <= nums[i]) {
                st.pop();
            }
            pge[i] = (st.empty()) ? -1 : st.top();
            st.push(i);
        }

        // Clear stack
        while(!st.empty()) st.pop();

        // Creating Next Greater Element (NGE)
        for(int i = n - 1; i >= 0; i--) {
            while(!st.empty() && nums[st.top()] < nums[i]) {
                st.pop();
            }
            nge[i] = (st.empty()) ? n : st.top();
            st.push(i);
        }

        // Compute summax (Sum of max elements in all subarrays)
        long long summax = 0;
        for (int i = 0; i < n; i++) {
            long long left = i - pge[i];
            long long right = nge[i] - i;
            summax = (summax + nums[i] * left * right) ;
        }

        return summax - summin;
    }
};