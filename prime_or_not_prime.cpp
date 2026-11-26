#include<iostream>
using namespace std;
int main(){
    int numb{0},start{0};
    bool flag = false;
    cout<<"Enter a Positive Number : ";
    cin>>numb;
    if (numb<=1){
        flag = true;
    }
    for(start = 2;start<=(numb/2);start++ ){
        if(numb%start == 0){
            flag = true;
            break;
        }        
    }
    if(flag == true){
        cout<<numb<<" is Not a Prime Number "<<endl;
    }
    else{
        cout<<numb<<" is a Prime Number "<<endl;
    }
}