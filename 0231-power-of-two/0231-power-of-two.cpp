class Solution {
public:
    bool isPowerOfTwo(int n) {
        long long int sum = 1;
        for(int i=0;i<n;i++){
            if(sum==n){
                return true;
                break;
            }
            if(sum > n){
                break;
            }
            if(sum < n){

            sum = sum * 2;
            }
            
        }
        return false;

        
    }
};