#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int temp = nums[0];
        for(int i=1; i<nums.size(); i++){
            nums[i-1] = nums[i];
        }
        nums[nums.size()-1] = temp;
    }
};

int main(){
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    int k;
    cin >> k;
    Solution obj;
    obj.rotate(arr, k);
    for(int i=0;i<n;i++){
        cout << arr[i] << " ";
    }
    return 0;
}