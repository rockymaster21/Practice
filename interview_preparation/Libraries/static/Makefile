
CC = gcc
CFLAGS = -Wall -Wextra
AR = ar

TARGET = lib/libmystr.a
OBJ = build/mystr.o

all: $(TARGET)

# Create directories and compile the source
$(OBJ): str.c str.h
	mkdir -p build
	$(CC) $(CFLAGS) -c str.c -o $(OBJ)

# Create static library inside lib/
$(TARGET): $(OBJ)
	mkdir -p lib
	$(AR) rcs $(TARGET) $(OBJ)
	rm -rf build

# Build application using the static library
app: test.c $(TARGET)
	$(CC) $(CFLAGS) test.c -Llib -o app_static -lmystr

clean:
	rm -rf build lib app_static

.PHONY: all app clean
