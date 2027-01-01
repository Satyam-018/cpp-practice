#include <iostream>
#include <vector>
using namespace std;
void reverseArray(vector<int>& vec){
    int start = 0;
    int end = vec.size() - 1;
    while (start < end){
        swap(vec[start],vec[end]);
        start++;
        end--;
    }
}
int main(){
    vector<int> nums = {1,2,3,4,5};
    reverseArray(nums);
    for( int num : nums){
        cout << num << " ";
    }
    return 0;
}    