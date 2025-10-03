CC = clang
CFLAGS = -Wall -Wextra -Iinclude -g

LDFLAGS = -lbsd

TARGET = build/wordcount

SRC = src/main.c src/wordcount.c

OBJ = $(SRC:.c=.o)

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) -o $@ $^ $(LDFLAGS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(TARGET)

run: $(TARGET)
	./$(TARGET) -f input.txt

