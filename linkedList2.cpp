#include<bits/stdc++.h>
using namespace std;
class node{
    public:
    int data;
    node* next = nullptr;
    node(int x){
        data = x;
    }

};

class llist{
    node* head;
    node* tail;
    public:
    llist(node* ptr){
        head = ptr;
        while((*ptr).next != nullptr){
            ptr = (*ptr).next;
        }
        tail = ptr;
    }
    void push_front(int x){
      node* ptr = new node(x);
      (*ptr).next = head;
      head = ptr;
    }
    void push_back(int x){
      
        node* ptr = new node(x);
        (*tail).next = ptr;
        tail = ptr;

    }
    void pop_front(){
        head = (*head).next;

    }
    void pop_back(){
        node* ptr = head;
        while((*ptr).next != tail){
            ptr = (*ptr).next;
        }
        (*ptr).next = nullptr;
        tail = ptr;
    }
    void travel(){
        node* mover = head;
        while(mover != nullptr){
            cout<<(*mover).data;
            mover = (*mover).next;
        }
    }
    


};
llist convert(vector<int>nums){
    int n = nums.size();
    node* temp = new node(nums[0]);
    llist l(temp);
    for(int i =1 ; i< n ; i++){
        l.push_back(nums[i]);
    }
    return l;

}
int main(){
     vector<int>nums = {1,2,3,4,5};
     llist list1 = convert(nums);
     list1.travel();
    return 0;
}