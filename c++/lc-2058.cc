#include <vector>

using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
        // the question guarantee the number of the node is 2 to max;
        auto result = vector<int>{INT_MAX, INT_MIN};
        //min/max distance between any two distinct
        // which means we only need the last and first value
        // but min_distance by min every (curr_id - last_value_updated);
        auto previous = head;
        head = head->next;
        auto id = 1;
        auto first = -1;
        auto last = -1;

        while (head->next != nullptr) {
            if ((previous->val < head->val && head->val > head->next->val) || (previous->val > head->val && head->val < head->next->val)) {
                if (first == -1){
                    first = id;
                } else {
                    result[0] = min(result[0], id - last);
                }

                last = id;
            }
            id += 1;
            previous = head;
            head = head->next;
        }

        if (first == last){
            return {-1, -1};
        }

        result[1] = last - first;
        return result;
    }
};
