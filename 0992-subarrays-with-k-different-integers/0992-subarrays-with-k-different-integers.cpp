class Solution {
public:
    int countAtmost(vector<int> nums,int k){
        if(k<=0) return 0;
        int left=0;
        int cnt=0;
        unordered_map<int,int> freq;
        for(int right=0;right<nums.size();right++){

            freq[nums[right]]++;
            while(freq.size() > k){
                int val=nums[left];
                freq[val]--;
                
                if(freq[val] == 0) freq.erase(val);
                left++;
            }
            cnt += right-left+1;

        }
        return cnt;
    }
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        if(k<=0) return 0;
        return countAtmost(nums,k) - countAtmost(nums,k-1);
    }
};