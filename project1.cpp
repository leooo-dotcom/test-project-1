#include <iostream>
#include <queue>
#include <stack>



void wrapperFunc(std::queue<int>& q, int k) {
    for (size_t i = 0; i < (q.size() - k); i++)
        {
            q.push(q.front());
            q.pop();
        }
    
}

void printQueue(std::queue<int> q) {
//
    while (!q.empty()) {

        std::cout << q.front() << " ";

        q.pop();

    }
    std::cout << std::endl;

}

// Version 1: stack + queue (iterative)void reverseFirstK_stack(queue<int>& q, int k) {    // TODO:


    // 1. Pop the first k elements from q and push them onto a stack

    void reverseFirstK_stack(std::queue<int>& q, int k) {
        std::vector<int> temp;

        for (int i = 0; i < k; i++)
        {
            temp.push_back(q.front());
            q.pop();
        }

        for (int i = 0; i < k; i++)
        {
            q.push(temp.back());
            temp.pop_back();
        }

        for (size_t i = 0; i < (q.size() - k); i++)
        {
            q.push(q.front());
            q.pop();
        }
        
    }


    // 2. Pop from the stack and push back into q (now reversed, at the back)

    // 3. Move the remaining (size - k) elements from the front to the back}



// Version 2: 

    void reverseFirstK_recursive(std::queue<int>& q, int k) {

    //int counter = 0;


    // TODO:

    // Base case: k == 0 -> return

    if(k == 0) {
        return;
    }


    int temp = q.front();
    q.pop();

    reverseFirstK_recursive(q, k-1);

    q.push(temp);




    // Recursive step: take front element, pop it,

    //                 recurse with k - 1,

    //                 then push the saved element to the back

    // Afterwards, rotate the remaining (size - original k) elements to the back



    }

    // (hint: do the rotation in a wrapper function so it only happens once)}
    
int main() {

    std::queue<int> q;

    for (int i = 1; i <= 5; i++) {   
        q.push(i);
    }

    int k = 3;

    std::cout << "Original: ";

    printQueue(q);


    reverseFirstK_stack(q, k);

    std::cout << "Reversed first " << k << " (stack): ";

    printQueue(q);


    // Rebuild the queue and test the recursive version    
    
    std::queue<int> q2;

    for (int i = 1; i <= 5; i++) q2.push(i);    
    
    reverseFirstK_recursive(q2, k);
    wrapperFunc(q2, k);

    std::cout << "Reversed first " << k << " (recursion): ";

    printQueue(q2);


    return 0;

}