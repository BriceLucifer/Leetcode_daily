struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    bool sign;
    ListNode* create(int value){
        if (sign) {
            auto result = value + 1;
            if (result >= 10){
                sign = true;
                return new ListNode(result - 10);
            } else {
                sign = false;
                return new ListNode(result);
            }
        } else {
            if (value >= 10){
                sign = true;
                return new ListNode(value - 10);
            } else {
                sign = false;
                return new ListNode(value);
            }
        }
    }
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        auto answer = 0;
        ListNode* start = nullptr;
        ListNode* next = nullptr;

        while(l1 != nullptr || l2 != nullptr){
            if (l1 == nullptr && l2 != nullptr){
                auto node = create(l2->val);
                if (start == nullptr ){
                    start = node;
                    next = node;
                } else {
                    next->next = node;
                    next = node;
                }
                l2 = l2->next;
            } else if (l1 != nullptr && l2 == nullptr){
                auto node = create(l1->val);
                if (start == nullptr ){
                    start = node;
                    next = node;
                } else {
                    next->next = node;
                    next = node;
                }
                l1 = l1->next;
            } else if (l1 != nullptr && l2 != nullptr) {
                auto node = create(l1->val + l2->val);
                if (start == nullptr ){
                    start = node;
                    next = node;
                } else {
                    next->next = node;
                    next = node;
                }
                l1 = l1->next;
                l2 = l2->next;
            }
        }

        if (sign){
            auto node = new ListNode(1);
            sign = false;
            next->next = node;
            next = node;
        }

        return start;
    }
};
