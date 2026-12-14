#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int> v;
    cout << "Enter the number of elements in the vector: ";
    int n;
    cin >> n;
    cout << "Enter the elements of the vector: ";
    for (int i = 0; i < n; i++){
        int x;
        cin >> x;
        v.emplace_back(x);
    }

    cout << "The elements of the vector are: ";
    for (auto it : v){
        cout << it << "\t";
    }
    cout << endl;

    auto l = v.begin();
    auto r = v.end() - 1;

    while (true){
        if (l >= r){
            break;
        }
        swap(*l, *r);
        l++;
        r--;
    }
    cout << "\n  The elements of the vector after reversing are: ";
    for (auto it : v){
        cout << it << "\t";
    }
    cout << endl;
}