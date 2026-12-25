#include<bits/stdc++.h>
using namespace std;

int brute_force(vector<int> arr, int n){
    sort(arr.begin(), arr.end());  // use O(nlogn) time complexity
    int largest = arr[n-1];
    int second_largest = INT_MIN;
    for (int i=n-2; i>=0; i--){
        if(arr[i] != largest){
            second_largest = arr[i];
            break;
        }
    }
    return second_largest;
}

int better(vector<int> arr, int n){
    int largest = arr[0];
    for (int i = 0; i<n ; i++){
        if (arr[i]> largest){
            largest = arr[i];
        }
    }

    int second_largest = INT_MIN;
    for (int i=0; i<n; i++){
        if (arr[i] >second_largest && arr[i] != largest){
            second_largest = arr[i];
        }
    }   
    return second_largest;
}
int main(){
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    cout << brute_force(arr, n) << endl;
    cout << better(arr, n) << endl;
    return 0;
}