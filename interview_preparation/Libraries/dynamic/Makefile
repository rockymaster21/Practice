
CC = gcc
CFLAGS = -Wall -Wextra
PICFLAGS = -fPIC

TARGET = lib/libmystr.so
OBJ = build/mystr.o

all: $(TARGET)

# Compile source into a temporary object file
$(OBJ): str.c str.h
	mkdir -p build
	$(CC) $(CFLAGS) $(PICFLAGS) -c str.c -o $(OBJ)

# Create the shared library
$(TARGET): $(OBJ)
	mkdir -p lib
	$(CC) -shared -o $(TARGET) $(OBJ)
	rm -rf build

# Build application using the dynamic library
app: test.c $(TARGET)
	$(CC) $(CFLAGS) test.c -Llib -o app_dynamic -lmystr

clean:
	rm -rf build lib app_dynamic

.PHONY: all app clean


# use this command if using WLS
#	 $ LD_LIBRARY_PATH=lib ./app_dynamic