NAME=svg
CPPFLAGS=
#-fsanitize=address -g
COMPILER=g++
OBJDIR=./objects/
TESTDIR=./tests/
SRCDIR=./src/

project: main.o object
	$(COMPILER) $(CPPFLAGS) -o a $(OBJDIR)main.o $(NAME).o
	./a

test: test.o object
	$(COMPILER) $(CPPFLAGS) -Wall -g -pthread -o b $(OBJDIR)test.o $(NAME).o /usr/lib/libgtest.a
	./b

clean:
	rm ./objects/*

object: class_svg.o graphics.o #link things here
	ld -r -o $(NAME).o $(OBJDIR)class_svg.o $(OBJDIR)graphics.o 

main.o:
	$(COMPILER) $(CPPFLAGS) -c -o $(OBJDIR)main.o main.cpp

test.o:
	$(COMPILER) $(CPPFLAGS) -c -o $(OBJDIR)test.o $(TESTDIR)test.cpp

# add more links here
class_svg.o:
	$(COMPILER) $(CPPFLAGS) -c -o $(OBJDIR)class_svg.o $(SRCDIR)class_svg.cpp

graphics.o:
	$(COMPILER) $(CPPFLAGS) -c -o $(OBJDIR)graphics.o $(SRCDIR)graphics/Base.cpp