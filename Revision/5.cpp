// Code 360 Question : Squares of a Sorted Array

#include <bits/stdc++.h> 
vector < int > sqsorted(vector < int > & arr) {
    vector<int>neg;
    vector<int>pos;
   
    for(int i=0;i<arr.size();i++){
        if(arr[i]>=0) pos.push_back(arr[i]);
        else neg.push_back(arr[i]);
    }

    if(pos.size()==0){
        for(int i = 0 ;i<arr.size();i++){
            neg[i] = neg[i]*neg[i];
        }
        reverse(neg.begin(),neg.end());
        return neg;
    }
    if(neg.size()==0){
        for(int i = 0 ; i<pos.size();i++){
            pos[i] = pos[i]*pos[i];
        }
        return pos;
    }
    for(int i = 0 ;i<pos.size();i++){
        pos[i]=pos[i]*pos[i];
    }
    for(int i = 0 ;i<neg.size();i++){
        neg[i]=neg[i]*neg[i];
    }
    reverse(neg.begin(),neg.end());

    int i =0 ; // for pos   
    int j = 0; // for neg
    int id = 0;
     vector<int> res(pos.size()+neg.size());
    while(i<pos.size() && j<neg.size()){
        res[id++] = min(pos[i],neg[j]);
        if(pos[i]<neg[j])i++;
        else j++;
    }
    while(j<neg.size()){
        res[id++] = neg[j++];
    }
    while(i<pos.size()){
        res[id++]=pos[i++];
    }
return res;


}