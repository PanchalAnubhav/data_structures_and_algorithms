#include<bits/stdc++.h>
using namespace std;

void merge(int arr[], int left, int mid, int right){
    
    // Find sizes of two subarrays to be merged
    int n1 =  mid - left +1;
    int n2 = right - mid;

    // Create temp arrays
    int l[n1], r[n2];

    // Copy data to temp arrays l[] and r[]
    for(int i=0; i<n1 ;i++){
        l[i] = arr[left + i];
    }
    for (int j=0; j<n2 ;j++){
        r[j] = arr[mid+1 +j];
    }

    //final marging
    for(int i=0, j=0, k=left; k< right+1; k++){
            if(l[i]<=r[j]){
                arr[k] = l[i];
                i++;
            }
            else{
                arr[k] = r[j];
                j++;
            } 
        while (i< n1){
            arr[k] = l[i];
            i++;
        }
        while(j< n2){
            arr[k] = r[j];
            j++;
        }
    }
}

void merge_sort(int arr[], int left, int right){
    int mid = ceil((left + right)/2);
    if(left < right){
        merge_sort(arr, left, mid);
        merge_sort(arr, mid+1, right);
        merge(arr,left, mid, right);
    }

}

int main(){
    int n;
    cin >> n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    merge_sort(arr, 0 , n-1);
    cout << "Sorted array is: ";
    for(int i=0;i<n;i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}