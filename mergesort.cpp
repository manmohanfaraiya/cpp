#include<iostream>
#include<vector>
using namespace std;

void merge(vector<int>& arr, int l, int mid, int h){

    int n1 = mid - l + 1;
    int n2 = h - mid;

    int L[n1], R[n2];

    for(int i = 0; i < n1; i++)
        L[i] = arr[l + i];

    for(int j = 0; j < n2; j++)
        R[j] = arr[mid + 1 + j];

    int i = 0, j = 0, k = l;

    while(i < n1 && j < n2){
        if(L[i] <= R[j]){
            arr[k] = L[i];
            i++;
        }
        else{
            arr[k] = R[j];
            j++;
        }
        k++;
    }

    while(i < n1){
        arr[k] = L[i];
        i++;
        k++;
    }

    while(j < n2){
        arr[k] = R[j];
        j++;
        k++;
    }
}

void mergeSort(vector<int>& arr, int l, int h){

    if(l < h){

        int mid = (l + h) / 2;

        mergeSort(arr, l, mid);
        mergeSort(arr, mid + 1, h);

        merge(arr, l, mid, h);
    }
}

bool binarySE(vector<int>& arr, int low, int high, int key){

    while(low <= high){

        int mid = low + (high - low) / 2;

        if(arr[mid] == key)
            return true;

        else if(arr[mid] > key)
            high = mid - 1;

        else
            low = mid + 1;
    }

    return false;
}

int main(){

    int n;
    cout<<"Enter the size of array: ";
    cin>>n;

    vector<int> arr(n);

    for(int i = 0; i < n; i++){
        cin>>arr[i];
    }

    mergeSort(arr, 0, n-1);

    cout<<"Sorted array: ";
    for(int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }

    int key;
    cout<<"\nEnter the key: ";
    cin>>key;

    if(binarySE(arr,0,n-1,key))
        cout<<"\nElement found";
    else
        cout<<"\nElement not found";
}