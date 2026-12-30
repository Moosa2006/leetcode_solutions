class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        int n =asteroids.size();
        vector<int> ans;
        for(int i=0;i<n;i++){
            if(asteroids[i] > 0){
                ans.push_back(asteroids[i]);
            }
            else{
                int currSize=abs(asteroids[i]);
                bool destroyed = false;

                while(!ans.empty() && ans.back() > 0){
                    int top = abs(ans.back());
                    if(top < currSize){
                        ans.pop_back();
                    }
                    else{
                        if(top == currSize){
                            ans.pop_back();
                        }
                        destroyed = true;
                        break;
                    }
                }
                if(!destroyed){
                    ans.push_back(asteroids[i]);
                }
            }
        }
    
        return ans;
    }
};