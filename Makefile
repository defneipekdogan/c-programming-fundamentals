CC = gcc
CFLAGS = -std=c11 -Wall -Wextra -O2
ifeq ($(OS),Windows_NT)
EXT = .exe
endif
PROGRAMS = assignment1$(EXT) assignment2$(EXT)
.PHONY: all clean run1 run2
all: $(PROGRAMS)
$(PROGRAMS): %$(EXT): %.c
	$(CC) $(CFLAGS) $< -o $@
run1: assignment1$(EXT)
	./$<
run2: assignment2$(EXT)
	./$<
clean:
	$(RM) $(PROGRAMS)
