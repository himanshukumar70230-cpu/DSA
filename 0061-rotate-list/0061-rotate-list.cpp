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
int sizeOf(ListNode*a){
    int size = 0;
    ListNode*ts = a;
    while(ts!=NULL){
        size++;
        ts = ts->next;
    }
    return size;
}
    ListNode* rotateRight(ListNode* head, int k) {
        int size = sizeOf(head);
        if(size == 0) return NULL;
         k = k%size;
        int d = size-k;
        ListNode*ts = head;
        for(int i = 1;i<d;i++){
            ts = ts->next;
        }
        ListNode*tail = head;
        while(tail->next!=NULL){
            tail = tail->next;
        }
        tail->next = head;
        head= ts->next;
        ts->next = NULL;
        return head;
    }
};