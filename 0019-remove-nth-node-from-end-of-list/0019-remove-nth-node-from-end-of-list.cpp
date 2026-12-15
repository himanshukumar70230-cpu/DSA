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
    int sizeOf(ListNode*head){
        ListNode*temp = head;
        int size = 0;
        while(temp!=NULL){
            temp = temp->next;
            size++;
        }
        return size;
    }
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int size = sizeOf(head);
        int tSize = size-n;
        ListNode*ts = head;
        if(n == size) return head->next;
        for(int i = 1;i<tSize;i++){
            ts = ts->next;
        }
        cout<<ts->val<<endl;
        if(ts->next != NULL)ts->next = ts->next->next;
        return head;
    }
};