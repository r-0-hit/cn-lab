#include<iostream>
using namespace std;

string divide(string data, string div){
    string temp = data;
    string rem = "";

    for(int i=0; i<=data.length()-div.length(); i++){
        if(temp[i]=='1'){
            for(int j=0; j<div.length(); j++){
                temp[i+j] = (temp[i+j] == div[j]) ? '0' : '1';
            }
        }
    }

    for(int i=data.length()-div.length()+1; i<data.length(); i++){
        rem += temp[i];
    }

    return rem;
}

int main(){
    string data, div, rem;

    cout<<"Enter Data: ";
    cin>>data;

    cout<<"Enter Div: ";
    cin>>div;

    // Append zeros
    for(int i=0; i<div.length()-1; i++){
        data += '0';
    }

    // Calculate remainder
    rem = divide(data, div);

    // Append remainder to original data
    data.replace(data.length()-rem.length(), rem.length(), rem);

    cout<<"Created code is: "<<data;

    return 0;
}