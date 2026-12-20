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

    ListNode* reverseBlock(ListNode* head){
        ListNode* prev=nullptr;
        ListNode* curr=head;
        ListNode* next;
        while(curr!=nullptr){
            next=curr->next;
            curr->next=prev;
            prev=curr;
            curr=next;
        }
        return prev;
    }

    ListNode* getKth(ListNode* curr, int k){
        int count=0;
        while(curr!=nullptr && count!=k-1){
            count++;
            curr=curr->next;
        }
        if(count==k-1){
            return curr;
        } else{
            return nullptr;
        }
    }

    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* prev=nullptr;
        ListNode* curr=head;
        ListNode* next;

        while(curr!=nullptr){
            ListNode* kth=getKth(curr, k);
            if(kth!=nullptr){
                next=kth->next;
                kth->next=nullptr;
                reverseBlock(curr);
                if(curr==head){
                    head=kth;
                }
                else prev->next=kth;
            } else{
                if(prev!=nullptr) prev->next=curr;
                break;
            }
            prev=curr;
            curr=next;
        }
        return head;
    }
};