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

    // Initialize the hash array with zeros
    int max_value = *max_element(arr, arr + n);
    int hash[max_value + 1] = {0}; // max_value is the maximum value in the array
    for(int i=0; i<n;i++){
        hash[arr[i]]++;
    }
    
    //asked values
    int q;
    cin >> q;
    while(q--){
        int number;
        cin >> number;
        cout << hash[number] << endl;
    }
    return 0;
}
