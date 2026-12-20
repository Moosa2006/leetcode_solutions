class Solution {
public:
    int countAtmost(vector<int>& nums,int goal){
        int n=nums.size();
        int cnt=0;
        int left=0;
        if(goal<0) return 0;
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
            while(sum > goal){
                sum-=nums[left];
                left++;

            }
            cnt+= i-left+1;
        }
        return cnt;
    }
        
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        return countAtmost(nums,goal) - countAtmost(nums,goal-1);
    }
};