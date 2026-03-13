#include<iostream>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    int a[n][m];
    
    // Input the matrix
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            cin >> a[i][j];
        }
    }

    // Output the matrix
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
        
    }

    cout << endl;
//  transpose the matrix
    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {
            cout << a[j][i] << " ";
        }
        cout << endl;
    }
cout << endl;
    // upper triangular matrix
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            if(i < j) {
                cout << a[i][j] << " ";
            } else {
                cout << "0 ";
            }
        }
        cout << endl;
    }
cout << endl;
    // lower triangular matrix

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            if(i > j) {
                cout << a[i][j] << " ";
            } else {
                cout << "0 ";
            }
        }
        cout << endl;
    }

cout << endl;
    // diagonal matrix
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            if(i == j) {
                cout << a[i][j] << " ";
            } else {
                cout << "0 ";
            }
        }
        cout << endl;
    }
cout << endl;

    // identity matrix
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            if(i == j) {
                a[i][j] = 1 ;

            if ( i  == j = 1) {
                a[i][j]/a[i][j];
            }
               
            } else {
                a[i][j]= 0;
            }
        }
        cout << endl;
    }

    

  


    return 0;
}