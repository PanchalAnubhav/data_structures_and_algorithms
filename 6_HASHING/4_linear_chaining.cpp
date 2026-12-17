#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    int arr[n];
    for(int i =0; i<n; i++){
        cin >> arr[i];
    }

    // precompute 
    unordered_map<int,int> mpp;  
// this is unordered_map which is implemented 
// using hashing
    for (int i=0; i<n; i++){
        mpp[arr[i]]++;
    }
    
    //asked values
    int q;
    cin >> q;
    while(q--){
        int number;
        cin >> number;
        cout << mpp[number] << endl;
    }

    // map
    for(auto it : mpp){
        cout << it.first << "->" <<it.second << endl;
    }

    return 0;
}