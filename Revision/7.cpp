// CodeChef Question : Check if the array is sorted  -- Difficulty:  850

class Solution {
public:
    bool check(vector<int>& nums) {
        int sep = 0;
        for(int i = 0 ;i<nums.size()-1;i++){
            if(nums[i]>nums[i+1]){
                sep = i+1;
               break;
            }
        }
        reverse(nums.begin(),nums.begin()+sep);
        reverse(nums.begin()+sep,nums.end());
        reverse(nums.begin(),nums.end());
        
        for(int i = 0 ; i<nums.size()-1;i++){
            if(nums[i]>nums[i+1])return false;
        }
        
        return true;
        
    }
};