#include<iostream>
#include<vector>
using namespace std;

int partition(vector<int> &arr, int low, int h){

    int p = arr[low];
    int i = low;

    for(int j = low + 1; j <= h; j++){
        if(arr[j] < p){
            i++;
            swap(arr[i], arr[j]);
        }
    }

    swap(arr[low], arr[i]);
    return i;
}

void quicksort(vector<int> &arr, int low, int h){
    if(low < h){
        int pi = partition(arr, low, h);

        quicksort(arr, low, pi - 1);
        quicksort(arr, pi + 1, h);
    }
}

int main(){

    int n;
    cout<<"Enter the size of array: ";
    cin>>n;

    vector<int> arr(n);

    for(int i = 0; i < n; i++){
        cin>>arr[i];
    }

    quicksort(arr, 0, n-1);

    cout<<"Sorted array: ";
    for(int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }
}