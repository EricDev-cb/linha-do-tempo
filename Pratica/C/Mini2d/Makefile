CC = gcc

CFLAGS = -Wall -Wextra -O2 -Iinclude
LDFLAGS = -L/usr/local/lib
LDLIBS = -lraylib -lGL -lm -lpthread -ldl -lrt -lX11

TARGET = Mini2d

SRC = src/main.c \
      src/screen.c \
      src/world_map.c \
      src/texture_loader.c

OBJ = $(SRC:.c=.o)

$(TARGET): $(OBJ)
	$(CC) $(OBJ) -o $(TARGET) $(LDFLAGS) $(LDLIBS)

clean:
	rm -f $(OBJ) $(TARGET)

.PHONY: clean
