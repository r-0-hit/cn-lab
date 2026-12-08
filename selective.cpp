#include<iostream>
using namespace std;

int main(){
    int n, w, lost;

    cout<<"Enter number of frames: ";
    cin>>n;

    cout<<"Enter window size: ";
    cin>>w;

    int ack[100]={0};

    for(int i=0; i<n; i+=w){

        cout<<"\n\nSending frames: ";

        for(int j=i; j<i+w && j<n; j++){
            cout<<j<<" ";
        }

        cout<<"\nEnter number of lost frames: ";
        int count;
        cin>>count;

        for(int k=0; k<count; k++){
            cout<<"Enter lost frame number: ";
            cin>>lost;

            ack[lost]=1;
        }

        cout<<"\nRetransmitting lost frames: ";

        for(int j=i; j<i+w && j<n; j++){
            if(ack[j]==1){
                cout<<j<<" ";
                ack[j]=0;
            }
        }

        cout<<"\nWindow completed.";
    }

    cout<<"\n\nAll frames transmitted successfully!";
    return 0;
}