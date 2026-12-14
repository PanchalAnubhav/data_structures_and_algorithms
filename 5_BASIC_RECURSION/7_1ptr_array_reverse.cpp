#include<bits/stdc++.h>
using namespace std;

void f(int l, int a[], int n){
    if(l >= n/2){
        return;
    }
    swap(a[l], a[n-l-1]);
    f(l+1, a, n);
}   
int main(){
    int n = 5;
    int a[] = {1, 2, 3, 4, 5};
    cout << "The elements of the array are: ";
    for(int i = 0; i < n; i++){
        cout << a[i] << "\t";
    }
    cout << endl;
    f(0, a, n);

    cout << "\n  The elements of the array after reversing are: ";
    for(int i = 0; i < n; i++){
        cout << a[i] << "\t";
    }
    cout << endl;
}