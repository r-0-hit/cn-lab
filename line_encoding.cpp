#include<iostream>
using namespace std ;

// unipolar nrz , polar nrz , nrz inverted , bipolar , machester , diffr manchester

void unipolar(string s){
    int n = s.size();
    for (int i=0;i<n;i++){
        if (s[i]=='0')
            cout<<"0 ";
        else    
            cout<<"+ ";
    }
}

void polar(string s){
    int n = s.size();
    for (int i=0;i<n;i++){
        if (s[i]=='0')
            cout<<"- ";
        else    
            cout<<"+ ";
    }
}

void inv(string s){
    cout<<"Considered that initial signal is -";
    char lvl ='-';
    int n = s.size();
    for (int i=0;i<n;i++){
        if (s[i]=='1'){
            if(lvl == '-'){
                lvl = '+';
            }
            else 
                lvl = '-';
        }   
        cout<<lvl<<" ";
    }
}

void bipolar(string s){
    cout<<"Considered that initial signal is -";
    char lvl ='-';
    int n = s.size();
    for (int i=0;i<n;i++){
        if (s[i]=='1'){
            if(lvl == '-'){
                lvl = '+';
            }
            else 
                lvl = '-';
        cout<<lvl<<" ";
        }  
        else    
            cout<<"0 "; 
        
    }
}

void man(string s){
    int n = s.size();
    for (int i=0;i<n;i++){
        if (s[i]=='0')
            cout<<"+- ";
        else    
            cout<<"-+ ";
    }
}

void d_man(string s){
    cout<<"Considered that initial signal is -";
    char lvl ='-';
    int n = s.size();
    for (int i=0;i<n;i++){
        if (s[i]=='0'){
            if(lvl == '-'){
                cout<<"+- ";
                lvl = '-';
            }
            else{
                cout<<"-+ ";
                lvl = '+';
            }
        }

        if (s[i]=='1'){
            if(lvl == '-'){
                cout<<"-+ ";
                lvl = '+';
            }
            else{
                cout<<"+-";
                lvl='-';
            } 
                
        }  
    }    
    
}
int main (){
    cout<<"Line Encoding ! \nChoose any option : ";
    cout<<"\n1)Unipolar NRZ";
    cout<<"\n2)Polar NRZ";
    cout<<"\n3)Inverted NRZ";
    cout<<"\n4)Bipolar NRZ";
    cout<<"\n5)Manchester NRZ";
    cout<<"\n6)Diffr Manchester NRZ";
    int choice ;
    cout<<"\nChoice : ";
    cin>>choice;
    string s ;
    cout<<"\nEnter Code : ";
    cin>>s;
    switch(choice){
        case 1:
            unipolar(s);
            break;

        case 2:
            polar(s);
            break;

        case 3:
            inv(s);
            break;

        case 4:
            bipolar(s);
            break;

        case 5:
            man(s);
            break;

        case 6:
            d_man(s);
            break;

        default :
            cout<<"wrong input !";
            break;
    }
    return 0;
}