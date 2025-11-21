#include<iostream>
#include<vector>
using namespace std;

    
    vector<int>removeDuplicates(vector<int> num){
        
        vector<int> v;
        int temp=-1;
        
        for(int i=0; i<=num.size()-1; i++){
            
            if(num[i]!=temp){
                
                v.push_back(num[i]);
                temp = num[i];
                
            }
        }
        
        return v;
        
    }
    
    int main(){
        
        vector<int> v = removeDuplicates({1,1,1,1,2,3,5,5,2,3,3,4,3,6,4,5,3,5,5,6,5,6,5,6});
        for(int i = 0; i<=v.size()-1;i++){
        cout<<v[i]<<" ";
        
        }
    }