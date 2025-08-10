mycc: parser.tab.o lex.yy.o main.o
	g++ -o mycc parser.tab.o lex.yy.o main.o -lfl

parser.tab.c parser.tab.h: parser.y
	bison -d parser.y

lex.yy.c: lexer.l parser.tab.h
	flex lexer.l

main.o: main.cpp
	g++ -c main.cpp

clean:
	rm -f mycc *.o parser.tab.* lex.yy.c
