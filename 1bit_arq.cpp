#include<iostream>
using namespace std;

int main(){
    int n, ack;

    cout<<"Enter number of frames: ";
    cin>>n;

    for(int i=0; i<n; i++){
        cout<<"\nSending Frame "<<i;
        cout<<"\nEnter ACK (1 = Received, 0 = Lost): ";
        cin>>ack;

        if(ack==1){
            cout<<"ACK received. Sending next frame.";
        }
        else{
            cout<<"ACK lost. Retransmitting Frame "<<i;
            i--;
        }
    }

    cout<<"\n\nAll frames transmitted successfully!";
    return 0;
}