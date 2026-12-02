#include <memory>

class LinkedListNode{

    private:
    
        char _letter;
        std::shared_ptr<LinkedListNode> _right;

    public:

        LinkedListNode(char letter, std::shared_ptr<LinkedListNode> right = nullptr){

            _letter = letter;
            _right = right;

        }

        void setRight(std::shared_ptr<LinkedListNode> right){

            _right = right;

        }

        std::shared_ptr<LinkedListNode> getRight() {
            return _right;
        }

        char getLetter(){
            return _letter;
        }

};