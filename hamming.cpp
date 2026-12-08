#include<iostream>
using namespace std;

int main(){
    int a[9];
    bool error = false;
    int w_bit = 0;

    cout << "Enter 7 bit code: ";
    for(int i=1; i<8; i++){
        cin >> a[i];
    }

    // Checking error
    if((a[1] != (a[3]^a[5]^a[7])) ||
       (a[2] != (a[3]^a[6]^a[7])) ||
       (a[4] != (a[5]^a[6]^a[7]))) {

        cout << "Error in code!";
        error = true;
    }
    else {
        cout << "Correct code!";
    }

    // Error correction
    if(error == true){

        if(a[1] != (a[3]^a[5]^a[7]))
            w_bit += 1;

        if(a[2] != (a[3]^a[6]^a[7]))
            w_bit += 2;

        if(a[4] != (a[5]^a[6]^a[7]))
            w_bit += 4;

        cout << "\nError at position: " << w_bit;

        a[w_bit] = a[w_bit] ^ 1;

        cout << "\nCorrected Code: ";

        for(int i=1; i<8; i++){
            cout << a[i];
        }
    }

    return 0;
}