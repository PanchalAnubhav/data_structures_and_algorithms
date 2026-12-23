//optimising space complexity of merge sort 
//by avoiding the use of temporary arrays

#include<bits/stdc++.h>
using namespace std;

void merge(vector<int> &arr, int left, int mid, int right){
    vector<int> temp;
    int i = left;
    int j = mid+1;
    while(i<=mid && j<=right){
        if(arr[i] <= arr[j]){
            temp.emplace_back(arr[i]);
            i++;
        }
        else{
            temp.emplace_back(arr[j]);
            j++;
        }
    }
    while(i<=mid){
        temp.emplace_back(arr[i]);
        i++;
    }
    while(j<=right){
        temp.emplace_back(arr[j]);
        j++;
    }
    for(int k=0; k<temp.size(); k++){ 
        arr[left+k] = temp[k];
    }
}

void ms(vector<int> &arr, int left, int right){
    int mid=ceil((left+right)/2);
    if(left<right){
        ms(arr,left,mid);
        ms(arr,mid+1,right);
        merge(arr,left, mid, right);
    }
}

int main(){
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    ms(arr, 0 , n-1);
    cout << "Sorted array is: ";
    for(int i=0;i<n;i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}