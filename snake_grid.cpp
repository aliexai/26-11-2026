#include<iostream>
using namespace std;
int main(){
    int numb{0},z{4},y{4};
    cout<<"Enter the Number for Snake Grid : ";
    cin>>numb;
    for(int a = 1; a<=numb*5;a++){
        if ( a <= 5)
        {
            cout<<a <<" ";
        }        
        else if (a>5 && a<=10)
        {
            if(a+z==10)
            {
                cout<<endl;
            }
            cout<<a+z <<" ";
            z=z-2;
        }
        else if (a>10 && a<=15)
        {
            if(a==11)
            {
                cout<<endl;
            }
        cout<<a <<" ";
        }
        else if(a>15 && a<=20)
        {
            if(a+y==20)
            {                
                cout<<endl;
            }
            cout<<a+y <<" ";
            y=y-2;
        }
        else if (a>20 && a<=25)
        {
            if(a==21)
            {
                cout<<endl;
            }
        cout<<a <<" ";
        }
    }
        return 0;
}

















// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cout << "Enter N: ";
//     cin >> n;
//     for (int i = 1; i <= n; i++) {
//         for (int j = 1; j <= n; j++) {
//             if (i % 2 != 0) {
//                 cout << (i - 1) * n + j << " ";
//             } else {
//                 cout << i * n - j + 1 << " ";
//             }
//         }
//         cout << endl;
//     }
//     return 0;
// }
