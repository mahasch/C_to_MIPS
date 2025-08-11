#ifndef AST_PRIMITIVE_TYPE_HPP
#define AST_PRIMITIVE_TYPE_HPP
#include "ast_node.hpp"

enum class Specifier {
    _void,
    _char,
    _int,
    _float,
    _double,
    _unsigned
};

class PrimitiveType : public Node {
public:
    PrimitiveType(Specifier specifier) : specifier_(specifier) {}
    virtual ~PrimitiveType() {}

    Specifier getSpecifier() const {
        return specifier_;
    }
private:
    Specifier specifier_;
};

#endif