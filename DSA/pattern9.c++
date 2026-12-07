#include <iostream>
using namespace std;
int main(){
    int userProvide = 4 ;
    // cout<<"Enter the number of stars ";
    // cin>>userProvide;
    int doubles = userProvide + userProvide;
    int test = doubles;
    for(int i =0;i<doubles; i++){
        for(auto j =0;j<=i ; j++){
            
            // cout<<"*";
            if(j>=test/2){
                cout<<"*";
            }else{
                cout<<"@";
            }
        }
        test--;
        
        cout<<" "<<i<<endl;
    }
}
