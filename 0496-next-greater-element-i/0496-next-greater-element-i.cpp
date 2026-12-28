class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int> nextgreat;
        int n = nums1.size();
        vector<int> ans;
        stack<int> st;
        for(int i=(nums2.size())-1;i>=0;i--){
            int curr=nums2[i];
            while(!st.empty() && st.top()<=curr){
                st.pop();
            }
            nextgreat[curr] = st.empty() ? -1: st.top();
            st.push(curr);
        }
        ans.reserve(nums1.size());
        for(int x: nums1){
            ans.push_back(nextgreat[x]);
        }
        return ans;
    }
};