// Ques::141 cycle or not
/*
class Solution {
public:
    bool hasCycle(ListNode *head) {
        ListNode* slow = head;
        ListNode* fast = head;
        while(fast!=NULL && fast->next!=NULL){
            slow = slow->next;
            fast = fast->next->next;
            if(slow==fast) return true;
        }
        return false;
    }
};
*/

// Ques::142
// class Solution {
// public:
//     ListNode *detectCycle(ListNode *head) {
//         ListNode* slow = head;
//         ListNode* fast = head;
//         bool flag = false;  //no cycle
//         while(fast!=NULL && fast->next!=NULL){
//             slow = slow->next;
//             fast = fast->next->next;
//             if(slow==fast) {
//                 flag = true;
//                 break;
//             }

//         }
//         if(flag==false) return NULL;
//         else{
//             ListNode* temp = head;
//             while(temp!=slow){
//                 slow = slow->next;
//                 temp = temp->next;
//             }
//             return slow;
//         }

//     }
// };
// leetcode 61
// class Solution {
// public:
//     ListNode* rotateRight(ListNode* head, int k) {
//         if(head==NULL || head->next==NULL) return head;
//         int n = 0;
//         ListNode* temp = head;;
//         ListNode* tail = NULL;
//         while(temp!=NULL){
//             if(temp->next==NULL) tail = temp;
//             temp = temp->next;
//             n++;
//         }
//         k = k%n;
//         if(k==0) return head;
//         //place temp at n-k th position
//         temp = head;
//         for(int i=1;i<n-k;i++){
//             temp = temp->next;
//         }
//         tail->next = head;
//         head = temp->next;
//         temp->next = NULL;
//         return head;
//     }
// };

//206
// class Solution {
// public:
//     ListNode* reverseList(ListNode* head) {
//         ListNode* prev = NULL;
//         ListNode* curr = head;
//         ListNode* Next = head;
//         while(curr){
//             Next = curr->next;
//             curr->next = prev;
//             prev = curr;
//             curr = Next;
//         }
//         return prev;
//     }
// };
// //234
// class Solution {
// public:
//  ListNode* reverseList(ListNode* head) {
//         ListNode* prev = NULL;
//         ListNode* curr = head;
//         ListNode* Next = head;
//         while(curr){
//             Next = curr->next;
//             curr->next = prev;
//             prev = curr;
//             curr = Next;
//         }
//         return prev;
//     }
//     bool isPalindrome(ListNode* head) {
//        //if the first half and second half are reverse of each other than it is a palindrome
//         ListNode* fast = head;
//         ListNode* slow = head;

//         while(fast->next!=NULL && fast->next->next!=NULL){
//             slow = slow->next;
//             fast = fast->next->next;

//         }
//     //slow is at the left middle / middle
//     ListNode* newHead = reverseList(slow->next);
//     ListNode* a = head;
//     ListNode* b = newHead;
//     while(b){
//         if(a->val != b->val) return false;
//         a = a->next;
//         b = b->next;
//     }
//     return true;

//     }
// };
//92 done