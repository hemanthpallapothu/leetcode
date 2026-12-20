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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<pair<int, ListNode*>, vector<pair<int, ListNode*>>, greater<pair<int, ListNode*>>> pq;

        int size=lists.size();

        for(int i=0; i<size; i++){
            if(lists[i]){
                pq.push({lists[i]->val, lists[i]});
            }
        }

        ListNode* dummy=new ListNode(0);
        ListNode* curr=dummy;

        while(!pq.empty()){
            auto x=pq.top();
            pq.pop();
            curr->next=x.second;
            curr=curr->next;
            if(x.second->next){
                pq.push({x.second->next->val, x.second->next});
            }
        }

        return dummy->next;
    }
};