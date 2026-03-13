#include<iostream>
#include<vector>

using namespace std;

int main(){

    int n;
    cout << "Enter the number of elements in the vector: ";
    cin >> n;

    vector<int> v1(n);
    // 
    
    cout << "Enter " << n << " elements: "<< endl;
    for(int i = 0; i < n; i++) {
        cout << "Element " << i+1  << ": ";
        cin >> v1[i];
    }




    cout<< endl;


    cout << "Elements in vector v1: ";
    for(int i = 0 ; i < n; i++) {
        cout << v1[i] << " ";
    }
  
    cout << endl;
    // cout << "Size of vector v1: " << v1.size() << endl;
    // cout << "Capacity of vector v1: " << v1.capacity() << endl;
    // cout << "Front element: " << v1.front() << endl;    
    // cout << "Back element: " << v1.back() << endl;
    

    for (auto it = v1.begin(); it != v1.end(); ++it) {
        cout << *it << " ";
    }

    cout << endl;

    for(auto it = v1.rbegin(); it != v1.rend(); ++it) {
        cout << *it << " ";
    }




    return 0 ;
}