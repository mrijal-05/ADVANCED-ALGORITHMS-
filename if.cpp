#include <iostream>
using namespace std;
int main()
{
//     int Package;
//     cout<<"Enter your Package: ";
//     cin>>Package;
//     if (Package>=22){
// cout<<"accepted";
//     }
//     else if(Package<=18 && Package>=14){
//         cout<<"negotiate";

//     }
    
//     else {
//         cout<<"rejected";
//     }

    int Marks;
    cout<<"Enter student marks: ";
    cin>>Marks;
    if(Marks>=80 && Marks<=100){
        cout<<"First";
    } 
         else if (Marks>=40 && Marks<80){
            cout<<"Pass";
         } 
     else {
        cout<<"Fail";
     }
}
