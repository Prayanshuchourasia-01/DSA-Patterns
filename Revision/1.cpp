

// Code Chef Question : Chef and Pair of Elements
int* findPair(vector<int>& nums, int target) {
    
    unordered_map<int,int>mp;
    for(int k = 0;k<nums.size();k++){
        int first = nums[k];
        int sec = target-first;
        if(mp.find(sec)!=mp.end()){
            int l = mp[sec];
            return new int[2]{l,k};
        }
        mp[first]=k;
    }
    return 0;
    
}