class Solution {
public:
    vector<int> findNSE(vector<int>& arr){
        int n=arr.size();
        vector<int> ans(n);
        stack<int> st;
        for(int i=n-1;i>=0;i--){
            int currEle=arr[i];
            while(!st.empty() && arr[st.top()] >= currEle){
                st.pop();
            } 
            ans[i] = !st.empty() ? st.top() : n;
            st.push(i);
        }
        return ans;
    }
    vector<int> findNGE(vector<int>& arr){
        int n=arr.size();
        vector<int> ans(n);
        stack<int> st;
        for(int i=n-1;i>=0;i--){
            int currEle=arr[i];
            while(!st.empty() && arr[st.top()] <= currEle){
                st.pop();
            }
            ans[i] = !st.empty() ? st.top() : n;
            st.push(i);
        }
        return ans; 
    }
    vector<int> findPSEE(vector<int>& arr){
        int n=arr.size();
        vector<int> ans(n);
        stack<int> st;
        for(int i=0;i<n;i++){
            int currEle=arr[i];
            while(!st.empty() && arr[st.top()] > currEle){
                st.pop();
            } 
            ans[i] = !st.empty() ? st.top() : -1;
            st.push(i);
        }
        return ans;
    }
    vector<int> findPGEE(vector<int>& arr){
        int n=arr.size();
        vector<int> ans(n);
        stack<int> st;
        for(int i=0;i<n;i++){
            int currEle=arr[i];
            while(!st.empty() && arr[st.top()] < currEle){
                st.pop();
            }
            ans[i] = !st.empty() ? st.top() : -1;
            st.push(i); 
        }
        return ans;
    }
    long long subArrayMax(vector<int>& arr){
        vector<int> nge = findNGE(arr);
        vector<int> pgee = findPGEE(arr);
        long long sum = 0;
        int n=arr.size();
        for(int i=0;i<n;i++){
            long long left = i-pgee[i];
            long long right = nge[i] - i;
            long long freq = left*right;
            long long val = freq*arr[i];
            sum+=val;
        }
        return sum;
    }
    long long subArrayMin(vector<int>& arr){
        vector<int> nse = findNSE(arr);
        vector<int> psee = findPSEE(arr);
        long long sum = 0;
        int n=arr.size();
        for(int i=0;i<n;i++){
            long long left = i-psee[i];
            long long right = nse[i] - i;
            long long freq = left*right;
            long long val = freq*arr[i];
            sum+=val;
        }
        return sum;
    }
    long long subArrayRanges(vector<int>& nums) {
        return subArrayMax(nums)-subArrayMin(nums);
    }
};