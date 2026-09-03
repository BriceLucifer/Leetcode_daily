 struct ListNode {
     int val;
     ListNode *next;
     ListNode() : val(0), next(nullptr) {}
     ListNode(int x) : val(x), next(nullptr) {}
     ListNode(int x, ListNode *next) : val(x), next(next) {}
 };

 class Solution {
 public:
     void reorderList(ListNode* head) {
         // fast and slow
         auto fast = head;
         auto slow = head;
         while(fast != nullptr && fast->next != nullptr){
             fast = fast->next->next;
             slow = slow->next;
         }

         // reverse the slow one
         // 3 -> 4 -> 5
         // curr = 3
         // pre = NULL
         ListNode* curr = slow->next;
         slow->next = nullptr;
         ListNode* pre = nullptr;

         while(curr != nullptr){
             auto next = curr->next; // 4
             curr->next = pre;
             pre = curr;
             curr = next;
         }

         // pre is the head of the new list
         // 1 -> 2 -> 3
         // 4 -> 5
         //           first
         // 1 -> 4 -> 2 -> 3
         //           second
         //             5 ->
         auto first = head;
         auto second = pre;
         while(second!= nullptr){
             auto f_next = first->next;
             auto s_next = second->next;
             first->next = second;
             second->next = f_next;
             second = s_next;
             first = f_next;
         }
     }
 };
