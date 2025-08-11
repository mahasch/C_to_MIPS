#ifndef AST_HPP // if not defined then define it
#define AST_HPP
#include "literals.hpp"
#include "ast_node.hpp"
#include "ast_primitive_type.hpp"
#include "ast_typedef.hpp"
#include <vector>

class Root: public Node {
public:
  Root(NodePtr globalScope);
  virtual ~Root();
};

typedef std::vector<NodePtr> List;
typedef List* ListPtr;

// implementation of ListPtr
// ListPtr is a pointer to a vector of NodePtrs.
// the NodePtr vector is used to store a list of AST nodes.
// AST nodes can be of various types, such as statements, expressions, etc.

ListPtr initList(NodePtr node) {
    ListPtr list = new List();
    if (node) {
        list->push_back(node);
    }
    return list;
}

ListPtr concatList(ListPtr list, NodePtr node) { // addNewNodeToList
    if (!list) {
        list = initList(node);
    } else {
        list->push_back(node);
    }
    return list;
}

class GlobalScope : public Node {
public:
    std::vector<NodePtr> globals; // all global declarations/statements

    GlobalScope(const std::vector<NodePtr>& globals) : globals(globals) {}
};

// Root is often the very top node in your AST — it might hold some metadata and own the global scope.

// GlobalScope is typically a node that represents all global declarations/statements collected during parsing.

// Function to parse the AST from a file, returning the root node


#endif