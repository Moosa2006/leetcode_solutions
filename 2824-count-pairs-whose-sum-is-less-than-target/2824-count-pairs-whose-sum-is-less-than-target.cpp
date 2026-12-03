class Solution {
public:
    int countPairs(vector<int>& nums, int target) {
        int low=0;
        int high=nums.size()-1;
        sort(nums.begin(),nums.end());
        int cnt=0;
        while(low < high){
            if(nums[low]+nums[high] < target){
                cnt+=(high-low);
                low++;
            }
            else{
                high--;
            }
    }
    return cnt;
    }
};