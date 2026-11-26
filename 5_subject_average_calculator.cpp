#include<iostream>
using namespace std;
int main(){
    float marks{0},sum{0},avg{0};
    int count = 0;
    for(int i = 1;i<=5;i++){
        count++;
        cout<<"Enter your "<<count<<" Subject Marks : ";
        cin>>marks;
        sum = marks +sum;
    }
    avg = sum/count;
    cout<<"Average of your subject Marks : "<<avg<<endl;
    return 0;
}