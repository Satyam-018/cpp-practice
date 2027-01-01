#include <iostream>
using namespace std;
int main(){
    int arr[] = {1, 2, 3, 1, 2, 3, 4, 5};
    for(int i=0; i<8; i++){
        bool unique = true;
        for(int j=0; j<8; j++){
            if(i==j){
                continue;
            }
            if(arr[i]==arr[j]){
                unique = false;
            }
        }
        if(unique == true){
            cout << arr[i] << " ";
        }
    }
}