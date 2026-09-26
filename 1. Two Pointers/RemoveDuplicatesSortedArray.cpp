#include <bits.stdc++.h>
using namespace std;

class Solution {
  public:
    vector<int> removeDuplicates(vector<int> &arr) {
        // code here
        if(arr.size()==1){return arr;}
        int b = 0;
        int f = 1;
        vector<int>res;
        res.push_back(arr[0]);
        while(f<arr.size()){
            if(arr[b]!=arr[f]) {
                res.push_back(arr[f]);
                b=f;
            }
            f++;
        }
        return res;
    }
};