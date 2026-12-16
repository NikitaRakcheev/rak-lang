rak:
	bison -d -o parser.cpp --defines=parser.hpp parser.y
	flex -o lexer.cpp lexer.lex
	clang++ rak.cpp parser.cpp lexer.cpp sim.c $(shell llvm-config --cppflags --ldflags --libs) -lSDL2 -o rak

TEST_FILES = $(wildcard rak-lang-examples/*)
test-rak: rak
	@for file in $(TEST_FILES); do \
  		timeout -s KILL 5s ./rak < $$file; \
  	done