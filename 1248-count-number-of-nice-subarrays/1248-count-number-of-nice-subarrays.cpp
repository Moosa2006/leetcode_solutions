class Solution {
public:
    int countAtmost(vector<int> nums,int k){
        int cnt=0;
        int left=0;
        int oddcnt=0;
        if(k<0) return 0;
        for(int i=0;i<nums.size();i++){
            if(nums[i] %2 !=0){
                oddcnt++;
            }
            while(oddcnt > k){
                if(nums[left] %2 !=0) oddcnt--;
                left++;

            }
            
            cnt+= i - left+1;
            
        }
        return cnt;
    }
    int numberOfSubarrays(vector<int>& nums, int k) {
        return countAtmost(nums,k) - countAtmost(nums,k-1);
    }
};