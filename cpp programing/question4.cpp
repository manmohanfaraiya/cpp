#include<iostream>
using namespace std;
int main(){

    int n ;
    cout<<"enter  the size of arraay :";
    cin>>n;

    int arr[n];
    cout<<"enter the "<< n <<" element :"<<endl;
    for(int i =0 ; i < n; i ++){
        cout<<"enter the element  "<< i<< " ";
        cin>>arr[i];
    }

    // dublicate element ;

    for(int i = 0 ; i < n ; i++){
        for(int j= i + 1; j < n ; j++){ 
              if (arr[i]==arr[j])  {
              cout<< "the dublicate element is "<<arr[j]<< endl;
             break;  
                
            }


        }   
        
                
    }



return 0;


}