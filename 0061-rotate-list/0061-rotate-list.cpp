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
    ListNode* rotateRight(ListNode* head, int k) {
        if(head==nullptr) return head;
        ListNode* curr=head;
        int lengthOfLL=1;

        while(curr->next!=nullptr){
            curr=curr->next;
            lengthOfLL++;
        }

        k=k%lengthOfLL;
        if(k==0) return head;
        int steps=lengthOfLL-k;
        curr->next=head;
        ListNode* newCurr=head;
        for(int i=1;i<steps; i++){
            newCurr=newCurr->next;
        }
        ListNode* newHead=newCurr->next;
        newCurr->next=nullptr;
        return newHead;
    }
};