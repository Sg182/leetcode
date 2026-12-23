#include <iostream>
#include <vector>
using namespace std;


void changeValue(vector<int> digits){
    digits[0] = 100;
}

//*******Passing by reference**********
void changeValue(vector<int> &digits){
    digits[0] = 100;
}


int main(){


    return 0;
}