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

struct ListNode {
    int val;
    ListNode* next;
};

class Solution {
public:
    ListNode* swapPairs(ListNode* head) {

        ListNode dummy{0,head};

        ListNode* prev = &dummy;

        while(prev->next != nullptr && prev->next->next != nullptr){

            ListNode* First = prev->next;
            ListNode* second = First->next;

            //Swap 2 nodes
            First->next = second->next;
            second->next = First;
            prev->next = second;

            //Move to next pair
            prev = First;

        }
        return dummy.next;
        
    }
};

int main(){

    vector<int> nums = {1,2,3};

    changeValue(nums);
    cout << nums[0] << endl;
    //cout << endl;

    changeRefernce(nums);
    cout << nums[0] << endl;  

    ListNode node1{10, nullptr};
    ListNode node2{20, nullptr};

    ListNode* head = &node1;
    node1.next = &node2;

    return 0;
}