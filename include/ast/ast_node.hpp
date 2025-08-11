#ifndef AST_NODE_HPP
#define AST_NODE_HPP


class Node;
typedef Node *NodePtr; // Pointer to Node, used for AST nodes

class Node
{
private:
    /* data */
public:
    Node(/* args */);
    virtual ~Node() = default; 
    // Virtual destructor for proper deletion of derived classes
    // it needs to be virtual to make sure that derived classes in the destructor chain are called
};


#endif
