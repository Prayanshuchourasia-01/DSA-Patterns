class Solution {
  public:
    bool twoSum(vector<int>& arr, int target) {
        // code here
        int n = arr.size();
        if(n<=1) return false;
        sort(arr.begin(),arr.end());
        int low = 0;
        int high = n-1;
        while(low<high){
            int mid = arr[low]+arr[high];
            if(mid>target) high--;
            else if (mid<target) low++;
            else{
                return true;
            }
        }
        return false;
    }
};