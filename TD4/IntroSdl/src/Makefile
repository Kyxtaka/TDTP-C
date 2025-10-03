# Makefile pour Starfield 3D
# Usage: make

CC=gcc
CFLAGS=-Wall -Wextra -std=c99 -O2
INCLUDES=-I include
LIBS=-L lib -lmingw32 -lSDL2main -lSDL2
SRC=src/main.c
TARGET=bin/prog.exe

all: $(TARGET)

$(TARGET): $(SRC)
	$(CC) $(SRC) -o $(TARGET) $(INCLUDES) $(LIBS) $(CFLAGS)

clean:
	del bin\prog.exe

run: $(TARGET)
	.\bin\prog.exe

.PHONY: all clean run