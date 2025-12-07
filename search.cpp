#include <iostream>
using namespace std;
int main (){
    int n;
    cout<<"enter the size of array";
    cin>>n;
    
    int arr[n];
    cout<<"enter the elements of array";
    
    for(int i=0; i<n; i++){
        cin>>arr[i];
         }
         int key;
         cout<<"enter the element you want to search"<<endl;
         cin>>key;
         
         for(int i=0; i<n; i++){
            if(key==arr[i])
            {
                cout<<"element found at index"<< i<<endl;
                return 0;
            }
         
         }
         
            cout<<"invalid element";
            return 0;
         
    
}