#ifndef LITERALS_HPP
#define LITERALS_HPP

#include "ast_node.hpp"
#include <string>

class Int: public Node {
    Int(int _value);
};

class Boolean: public Node {
    Boolean(bool _value);
};

class Float: public Node {
    Float(double _value);
};

class Char: public Node {
    Char(int _value);
};

#endif