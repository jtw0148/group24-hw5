CC = g++
SRCS = main.cpp test.cpp duel.cpp

OBJS=$(SRCS:.c=.o)

all: main.cpp $(OBJS)
	mkdir -p build
	$(CC) $(OBJS) -o build/MAIN.out

%.o: %.cpp
	@echo making $^
	$(CC) -c $(SRCS)

clean:
	rm *.o *.out

