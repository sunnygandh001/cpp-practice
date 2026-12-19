#include <iostream>
using namespace std ;
void print1(int n){
    for (size_t i=0; i<n ; i++){

        for (size_t j = 0 ; j < n ; j++ ){
        cout<<"*";

        }
        cout<<endl;

    }
}


int main(){
    int n;
    cin>>n;
    print1(n);

     return 0;
}