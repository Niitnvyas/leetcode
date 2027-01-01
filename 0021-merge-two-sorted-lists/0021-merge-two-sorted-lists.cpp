/**
 * Definition for singly-linked list.
 * public class ListNode {
 *     int val;
 *     ListNode next;
 *     ListNode() {}
 *     ListNode(int val) { this.val = val; }
 *     ListNode(int val, ListNode next) { this.val = val; this.next = next; }
 * }
 */
class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {

        if(list1 == NULL) return list2;
        if(list2 == NULL) return list1;

        ListNode* temp1 = list1;
        ListNode* temp2 = list2;
        ListNode* prev = NULL;
        ListNode* head = NULL;

        while(temp1 != NULL && temp2 != NULL) {

            if(temp1->val <= temp2->val) {

                if(prev == NULL) {
                    head = temp1;
                }
                else {
                    prev->next = temp1;
                }

                prev = temp1;
                temp1 = temp1->next;
            }
            else {

                if(prev == NULL) {
                    head = temp2;
                }
                else {
                    prev->next = temp2;
                }

                prev = temp2;
                temp2 = temp2->next;
            }
        }

        if(temp1 != NULL) {
            prev->next = temp1;
        }

        if(temp2 != NULL) {
            prev->next = temp2;
        }

        return head;
    }
};