#include<bits/stdc++.h>
using namespace std;


void print_name_n_times(int i,int n){
    if(i>n){
        return;
    }
    cout << "systummmmm" << "\n";
    print_name_n_times(i+1,n);
}

int main(){
    int n;
    cout << "enter the n value: ";
    cin >> n;
    print_name_n_times(1,n);
    return 0;
}


