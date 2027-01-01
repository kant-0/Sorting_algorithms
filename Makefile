# generic makefile made through trial and error

# compiler config
CC       := gcc
CFLAGS   := -Wall -Wextra -Werror -std=c11 -O2
CPPFLAGS := -Iinclude

# project acrhitecture
SRC_DIR  := src
BUILD_DIR := build
TARGET   := $(BUILD_DIR)/sorting

# listing the sources
SRCS := $(wildcard $(SRC_DIR)/*.c) \
        $(wildcard $(SRC_DIR)/algorithms/*.c)

# .c => .o
OBJS := $(patsubst $(SRC_DIR)/%.c,$(BUILD_DIR)/%.o,$(SRCS))

# defining rules name
.PHONY: all clean re

all: $(TARGET)

# building the target file
$(TARGET): $(OBJS)
	$(CC) $(OBJS) -o $@ #gcc build/main.o build/utils.o build/algorithms/bubble_sort.o -o sorting

# building the dependencies 
$(BUILD_DIR)/%.o: $(SRC_DIR)/%.c
	@mkdir -p $(dir $@)
	$(CC) $(CPPFLAGS) $(CFLAGS) -c $< -o $@ #gcc -Iinclude -Wall -Wextra -Werror -std=c11 -O2 -c src/main.c -o build/main.o

clean:
	rm -rf $(BUILD_DIR)

re: clean all

