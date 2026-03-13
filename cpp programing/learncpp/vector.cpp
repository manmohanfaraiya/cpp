#include<iostream>
#include<vector>
using namespace std;


int main(){

    vector<int> v1 = {10, 20, 30, 40, 50}; 
    // v1.push_back(10); 
    // v1.push_back(20); 
    // v1.push_back(30); 
    // v1.emplace_back(40);
    // v1.emplace_back(50);
    // v1.pop_back();


    cout << "Size of vector v1: " << v1.size() << endl; 
    cout << "Capacity of vector v1: " << v1.capacity() << endl; 
    cout << "Elements in vector v1: ";

    for(int i : v1) {
        cout << i << " "; 
    }

    cout << endl;
    for(int i = 0; i < v1.size(); i++) {
        cout << v1[i] << " "; 
    }

    cout << endl;
    cout<<" index 0: " << v1.at(0) << endl;
    cout<<" index 1: " << v1[2] << endl;

    cout << "Front element: " << v1.front() << endl;
    cout << "Back element: " << v1.back() << endl;



    return 0;   

}