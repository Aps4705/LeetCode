/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* middleNode(ListNode* head) {
        if  (head==NULL){return NULL;}
        ListNode* temp = head;
        
       int n=1;
        while(head->next!=NULL){
            n++;
            head = head->next;
        }
       n =  n/2 ;
       int x=0;
       while(x<n){
        temp = temp->next;
        x++;
       }
       return temp;
    }
};