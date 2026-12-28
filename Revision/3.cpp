// CodeChef Question : Remove Duplicates from Sorted Array

int removeDuplicates(vector<int>& nums) {
   //code here...
   int k = 0;
   int i = 1;
   while(i<nums.size()){
       if(nums[k]==nums[i]) i++;
       else{
           k++;
           nums[k]=nums[i];
       }
   }
   return k+1;
}
