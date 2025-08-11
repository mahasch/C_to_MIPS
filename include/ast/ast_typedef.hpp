#ifndef AT_TYPEDEF_HPP
#define AT_TYPEDEF_HPP
#include "ast_node.hpp"

class TypeDef: public Node {
public:
    TypeDef(NodePtr type) : type_(type) {}
    virtual ~TypeDef() {}

    NodePtr getType() const {
        return type_;
    }
private:
    NodePtr type_; // Pointer to the type being defined
};

#endif