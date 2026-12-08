#include<iostream>
using namespace std;

int main(){
    int n, w, lost;

    cout<<"Enter number of frames: ";
    cin>>n;

    cout<<"Enter window size: ";
    cin>>w;

    int i=0;

    while(i<n){
        cout<<"\n\nSending frames: ";

        for(int j=i; j<i+w && j<n; j++){
            cout<<j<<" ";
        }

        cout<<"\nEnter lost frame number (-1 for none): ";
        cin>>lost;

        if(lost==-1){
            i += w;
        }
        else{
            cout<<"Frame "<<lost<<" lost!";
            cout<<"\nRetransmitting from frame "<<lost;
            i=lost;
        }
    }

    cout<<"\n\nAll frames transmitted successfully!";
    return 0;
}