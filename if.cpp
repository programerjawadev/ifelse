#include <iostream>
using namespace std;


int main(){
    int a ;
    a = 5;

    cout << "masukan nilai a ";
    cin >> a ;

    if(a == 5){
        cout << "nilai a adalah 5" << endl;
    }else if(a == 3){
        cout << "nilai a adalah 3" << endl;
    }else{
        cout << "ini bukan angka" << endl;
    }


    cin.get();
    return 0;
}