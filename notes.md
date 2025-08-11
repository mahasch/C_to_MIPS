## Flex (lexer)
- It reads your C code character by character and groups characters into meaningful units called tokens (like keywords, identifiers, numbers, operators).

- Think of it as a scanner that slices up the raw text into neat chunks the parser can understand.

- Flex takes a .flex or .l file (lexer rules) and produces a .cpp (or .c) file that contains the code for this scanner.

## Bison (parser)
- Takes the tokens from Flex and tries to understand the structure of your program (like if statements, loops, expressions).

- It follows grammar rules (written in parser.y) that describe how tokens combine to form valid code.

- It outputs .cpp and .hpp files containing the parsing logic.


## How to build bin/c_compiler
makefile

$(LINK_TARGET) : src/lexer.yy.o src/parser.tab.o $(OBJS)
	$(CC) $(CPPFLAGS) $^ -o $@

#### To create the executable (bin/c_compiler), you need:

src/lexer.yy.o (compiled lexer)

src/parser.tab.o (compiled parser)

all other object files ($(OBJS)) from your .cpp source files

The command line to link everything together is:
g++ (with flags) followed by all .o files $^ is all dependencies, output to the target $@.

## Node is a base struct (or class) for your Abstract Syntax Tree (AST) nodes.

It acts as the common base type for all kinds of AST nodes (like number literals, boolean literals, etc.).

The virtual ~Node() destructor means any derived class (like NumberLiteral, BooleanLiteral) will have its destructor called properly.

You want this because your AST is made up of different types of nodes but you want to treat them generically as Node pointers in most places.

### Why pointers?
Because AST nodes usually form trees or graphs, and you want to work with references to nodes, not whole copies of the nodes.

typedef std::vector<NodePtr> List;
This defines List as a vector of pointers to Node. It represents a list of nodes, like a list of expressions or statements.

typedef List* ListPtr; means ListPtr is a pointer to that vector of nodes.

typedef List* ListPtr;
ListPtr is a pointer to a List (a pointer to the vector).

So instead of passing around the vector directly, you pass a pointer to it.

## Header files

- ast.hpp is a header file. It usually contains:

- Declarations of structs/classes.

- Inline function definitions or very simple constructors.

- Include guards (#ifndef AST_HPP ... #endif).