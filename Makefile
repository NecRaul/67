CC      = gcc
CFLAGS  = -Wall -Wextra -O2

SRC = 67.c
OBJ = $(SRC:.c=.o)
BIN = 67

all: $(BIN)

$(BIN): $(OBJ)
	$(CC) $(OBJ) -o $(BIN)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

n ?= 42

run: $(BIN)
	./$(BIN) $(n)

clean:
	rm -f $(OBJ) $(BIN)

.PHONY: all run clean
