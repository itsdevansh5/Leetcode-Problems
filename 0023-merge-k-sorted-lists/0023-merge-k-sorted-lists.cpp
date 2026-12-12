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
        priority_queue<int,vector<int>,greater<int>>pq;
        for(ListNode* p:lists){
          ListNode * temp = p;
          while(temp!=nullptr){
            pq.push(temp->val);
            temp=temp->next;
          }
        }

        ListNode * res = new ListNode(0);
        ListNode * temp =res;
        while(!pq.empty()){
          int r = pq.top();
          pq.pop();
          ListNode * n = new ListNode(r);
          temp->next = n;
          temp = n;
        }
        return res->next;
    }
};