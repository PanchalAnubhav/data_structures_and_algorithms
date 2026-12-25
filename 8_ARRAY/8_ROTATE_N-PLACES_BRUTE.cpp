#include <bits/stdc++.h>
using namespace std;

void brute_force(vector<int> &arr, int d) {
    int n = arr.size();
    if (n == 0) return;
    d = d % n; 
    if (d == 0) return;

    vector<int> temp(d);
    for (int i = 0; i < d; i++) {
        temp[i] = arr[i];
    }
    for (int i = d; i < n; i++) {
        arr[i - d] = arr[i];
    }
    for (int i = n - d; i < n; i++) {
        arr[i] = temp[i - (n - d)];
    }
}

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int d;
    cin >> d;

    brute_force(arr, d);

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}