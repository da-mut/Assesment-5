CC = gcc
CFLAGS = -DNCURSES_STATIC
LDLIBS = -lncurses
TARGET = main.exe

.PHONY: all

all: $(TARGET)

$(TARGET): main.c
	$(CC) $(CFLAGS) main.c -o $(TARGET) $(LDLIBS)