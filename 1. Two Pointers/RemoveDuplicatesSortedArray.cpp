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



// CODE CHEF SOLUTION 

#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int T;
    cin>>T;
    while(T--){
        int N;
        cin>>N;
        vector<int>A(N);
        for(int i=0;i<N;i++){
            cin>>A[i];
        }
        
        int i = 0 ;
        int j = 0;
        while(j<N){
            if(A[i]==A[j]){
                j++;
            }
            else if(A[i]!=A[j]){
                i++;
                A[i]=A[j];
            }
        }
        cout<<i+1<<endl;
        
        for(int k = 0 ;k<=i;k++){
            cout<<A[k]<<" ";
        }
        cout<<endl;
        
        
    }
    return 0;
}
