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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode*ts = head;
        int size = 0;
        while(ts!=NULL){
            size++;
            ts = ts->next;
        }
        if(n == size) return head->next;
        ts = head;
        for(int i = 0;i<(size-n)-1;i++){
            ts = ts->next;
        }
        ts->next = ts->next->next;
        return head;
    }
};