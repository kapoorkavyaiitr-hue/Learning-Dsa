#include<bits/stdc++.h>
using namespace std;
class node{
    public:
    int data;
    node* next;
    node(int x ){
        data = x;
        next = nullptr;
    }
};

class llist{
    
    public:
    node* head;
    node* tail;
    llist(vector<int>nums);
    void push_back(int x){
        node temp(x);
        (*tail).next = &temp;
        tail = &temp;
    }
    void push_front(int x){
        node temp(x);
        temp.next = head;
        head = &temp;
    }
    void travel(){
        node*ptr = head;
       
            cout<< (*head).data<<endl;
            
        

    }
};  
llist::llist(vector<int>nums){
   node temp(nums[0]);
   this->head = &temp;
   tail = &temp;
  
   int n = nums.size();
   if(n >= 1){
     for(int i = 1 ; i <n ; i ++){
        push_back(nums[i]);
     }
   }
}

int main(){
    llist mylist({1,2,3});
    cout<< (*(mylist.head)).data;
    return 0;
}