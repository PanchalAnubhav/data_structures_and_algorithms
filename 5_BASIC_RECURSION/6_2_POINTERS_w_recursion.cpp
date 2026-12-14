#include<bits/stdc++.h>
using namespace std;

void f( int l, int r, int a[]){
    if(l >= r){
        return;
    }
    swap(a[l], a[r]);
    f(l+1, r-1, a);
}   
int main(){
    int n = 5;
    int a[] = {1, 2, 3, 4, 5};
    cout << "The elements of the array are: ";
    for(int i = 0; i < n; i++){
        cout << a[i] << "\t";
    }
    cout << endl;
    f(0,n-1, a);

    cout << "\n  The elements of the array after reversing are: ";
    for(int i = 0; i < n; i++){
        cout << a[i] << "\t";
    }
    cout << endl;
}