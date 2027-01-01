# Generic makefile made through trial and error

# Compiler config
CC       := gcc
CFLAGS   := -Wall -Wextra -Werror -std=c11 -O2
CPPFLAGS := -Iinclude

# Project acrhitecture
SRC_DIR  := src
BUILD_DIR := build
TARGET   := $(BUILD_DIR)/sorting

# Listing the sources
SRCS := $(wildcard $(SRC_DIR)/*.c) \
        $(wildcard $(SRC_DIR)/algorithms/*.c)

# .c => .o
OBJS := $(patsubst $(SRC_DIR)/%.c,$(BUILD_DIR)/%.o,$(SRCS))

# Defining rules name
.PHONY: all clean re

all: $(TARGET)

# Building the target file
$(TARGET): $(OBJS)
	$(CC) $(OBJS) -o $@ #gcc build/main.o build/utils.o build/algorithms/bubble_sort.o -o sorting

# Building the dependencies 
$(BUILD_DIR)/%.o: $(SRC_DIR)/%.c
	@mkdir -p $(dir $@)
	$(CC) $(CPPFLAGS) $(CFLAGS) -c $< -o $@ #gcc -Iinclude -Wall -Wextra -Werror -std=c11 -O2 -c src/main.c -o build/main.o

clean:
	rm -rf $(BUILD_DIR)

re: clean all

