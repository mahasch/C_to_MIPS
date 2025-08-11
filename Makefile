LINK_TARGET = bin/c_compiler
CC = g++
# LINK_TARGET: The name (and location) of the final executable
# your project will produce. Here, it’s bin/c_compiler 
# (a file named c_compiler inside the bin directory).
# CC: The compiler you use. Here g++ (GNU C++ compiler).
# CPPFLAGS += -std=c++17 -W -Wall -g -Wno-unused-parameter -Wno-unused-variable -Wno-unused-function
CPPFLAGS += -std=c++17 -g
CPPFLAGS += -I include -I src

HPPFILES := $(shell find include/ -type f -name "*.hpp")
CPPFILES := $(shell find src/ -type f -name "*.cpp") # Find all .cpp files in src/
OBJS = $(patsubst %.cpp,%.o,$(CPPFILES)) # Replace .cpp with .o for object files

all : $(LINK_TARGET)

$(LINK_TARGET) : src/lexer.yy.o src/parser.tab.o $(OBJS)
	$(CC) $(CPPFLAGS) $^ -o $@

# Compile .cpp files to .o files, waiting for header files
src/%.o: src/%.cpp $(HPPFILES) src/parser.tab.hpp
	$(CC) $(CPPFLAGS) -c -o $@ $<

# Generate parser files from Bison (yacc)
src/parser.tab.cpp src/parser.tab.hpp: src/parser.y
	bison -v -d -o src/parser.tab.cpp src/parser.y
	mkdir -p bin

# Generate lexer files from Flex
src/lexer.yy.cpp : src/lexer.flex src/parser.tab.hpp
	flex -o src/lexer.yy.cpp src/lexer.flex

makeobj:
	$(CC) $(CPPFLAGS) src/$(CPPALLTEST) -o bin/testout

lexer: src/lexer.yy.cpp

parser: src/parser.tab.cpp src/parser.tab.hpp

bin/compiler: src/c_compiler.output

.PHONY: clean
clean :
	rm -rf bin/*
	rm -rf out/*
	rm -f src/*.tab.hpp
	rm -f src/*.tab.cpp
	rm -f src/*.yy.cpp
	rm -f src/*.output
	find src/ -type f -name '*.o' -delete