#include<iostream>
using namespace std;
int main(){
    int n{0},x{1};
    cout<<"Enter the Number of Row for Triangle :";
    cin>>n;
    for (int i = 1;i<=n;i++){
        for(int b = 1;b<=i;b++){
            if ((i+b)%2==0){
                cout<<1<<" ";
            }
            else{
                cout<<0<<" ";
            }
        }
        cout<<endl;
    }
}