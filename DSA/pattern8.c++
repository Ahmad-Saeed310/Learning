// #include <iostream>
// using namespace std;
// int main(){
//     int n =0;
//     int position =0;
//     cout<<"enter a number";
//     cin>>n;
//     for(auto i =0;i<n;i+=2){
//         cout<<i;
//         if(position<i){
//         for(auto k=n;k>i;k--){
//             cout<<"*";
//         }}
//         else{cout<<" ";}
//         cout<<endl;
//     }
//         position++;
// }

#include <iostream>
using namespace std;
int main(){
    int n=10;
    int starCount = n+n-1;
    int nCopy=-1;
    for(int i =0; i<n;i++){
        for(int j =0 ;j<starCount;j++){
            if(j>nCopy){
            cout<<"*";}
            else{
                cout<<" ";
            }
        }
            starCount= starCount -1;
       // n--;
        // i++;
        
        nCopy++;
        cout<<endl;
    }
}
