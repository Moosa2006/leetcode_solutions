class Solution {
public:
    vector<int> prevLess(vector<int>& a){
        int n = a.size();
        vector<int> prev(n,-1);
        stack<int> st;
        for(int i=0;i<n;i++){
            while(!st.empty() && a[st.top()]>=a[i]){
                st.pop();
            }
            if(!st.empty()){
                prev[i] = st.top();
            }
            st.push(i);
        }
        return prev;
    }
    vector<int> nextLesser(vector<int>& arr){
        int n=arr.size();
        vector<int> nextless(n,n);
        stack<int> st;
        for(int i =n-1;i>=0;i--){
            while(!st.empty() && arr[st.top()]>arr[i]){
                st.pop();
            }
            if(!st.empty()){
                nextless[i] = st.top();
            }
            st.push(i);
        }
        return nextless;
    }
    int sumSubarrayMins(vector<int>& arr) {
        int n = arr.size();
        long long mod=1000000007;
        vector<int> previousLess =prevLess(arr); 
        vector<int> nextLess =nextLesser(arr); 
        long long ans=0;
        vector<int> st;
        for(int i=0;i<n;i++){
            long long left = i-previousLess[i];
            long long right =nextLess[i]-i;

            long long contribution=(arr[i] * left)%mod;
            contribution = (contribution * right)%mod;
            ans=(ans+contribution)%mod;
        }

        return int(ans);
    }
};