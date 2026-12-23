#include <iostream>
#include <vector>
using namespace std;


void changeValue(vector<int> digits){
    digits[0] = 100;
}

//*******Passing by reference**********
void changeRefernce(vector<int> &digits){
    digits[0] = 200;
}


int main(){

    vector<int> nums = {1,2,3};

    changeValue(nums);
    cout << nums[0] << endl;
    //cout << endl;

    changeRefernce(nums);
    cout << nums[0] << endl;  

    return 0;
}