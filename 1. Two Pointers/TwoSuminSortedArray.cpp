#include <bits/stdc++.h>
using namespace std;

 vector<int> twoSum(vector<int>& arr, int target) {
        // code here
        int i = 0;
        int j = arr.size()-1;
        while(i<j){
            if((arr[i]+arr[j])==target) return {i+1,j+1};
            else if(arr[i]+arr[j]>target) j--;
            else i++;
        }
        return {-1,-1};
    }


int main(){
    vector<int> arr = {2,7,11,15};

    vector<int>temp = twoSum(arr,9);
    cout<<temp[0]<<","<<temp[1];
    return 0;
}

