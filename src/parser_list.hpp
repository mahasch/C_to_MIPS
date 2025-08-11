#ifndef PARSER_LIST_HPP
#define PARSER_LIST_HPP

#include "../include/ast/ast.hpp"   // You need your AST node definitions

// This function starts the parsing process and returns the root AST node.
// You would call this after initializing your lexer/parser.
extern Node *parseAST(std::string filename);

// If you have any helper functions related to parsing, declare here.

// Optional: You could declare token enums or parser error functions here.

#endif