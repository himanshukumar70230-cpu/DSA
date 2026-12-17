/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    int sizeOf(ListNode*head){
        int size = 0;
        while(head!=NULL){
            head = head->next;
            size++;
        }
        return size;
    }
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        int sizeA = sizeOf(headA);
        int sizeB = sizeOf(headB);
        ListNode*tA = headA;
        ListNode*tB = headB;
        if(sizeB>sizeA){
            for(int i = 0;i<(sizeB-sizeA);i++){
                tB = tB->next;
            }
            // while(tA!=tB){
            //     if(tA == tB) return tA;
            //     tA = tA->next;
            //     tB = tB->next;
            // }
        }else {
             for(int i = 0;i<abs(sizeB-sizeA);i++){
                tA = tA->next;
            }
        //     while(tA!=tB){
        //         if(tA == tB) return tA;
        //         tA = tA->next;
        //         tB = tB->next;
        // }
        // }else{
        //     while(tA!=tB){
        //         if(tA == tB) return tA;
        //         tA = tA->next;
        //         tB = tB->next;
        // }
        }
        if(tA == tB) return tA;
        while(tA!=tB){
            tA = tA->next;
            tB = tB->next;
            if(tA == tB) return tA;
        }
        return NULL; 
    }
};