#include <iostream>
using namespace std;
int main(){
    int A[]= {1,2,3,4,5,6};
    int B[]= {1,3,6,7,8,};
    for(int i=0; i<6; i++){
        bool match = false;
        for(int j=0; j<5; j++){
            if(A[i]==B[j]){
                match = true;
            }                
        }
        if(match== true){
            cout << A[i] << " ";
        }
    }
}