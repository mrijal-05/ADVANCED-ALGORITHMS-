#include <iostream>
using namespace std;
int main(){

    int age;
    cout<<"enter person age: ";
    cin>>age;

    if(age>=18){
        cout<<"ADULT";
    }
    else if (age>=13 && age<=17){
        cout<<"TEEN";
    }
      else {
        cout<<"CHILD";
      }
}