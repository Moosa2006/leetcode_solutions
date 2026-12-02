class Solution {
public:
    int heightChecker(vector<int>& heights) {
        
        int cnt=0;
        int low=0;
        int high=heights.size();
        vector<int> sol;
        for(int i=0;i<high;i++){
            sol.push_back(heights[i]);
        }
        sort(heights.begin(),heights.end());
        for(int i=0;i<high;i++){
            if(sol[i] != heights[i]){
                cnt++;
            }
        }
        return cnt;
    }
};