DIST_NAME := simplecho
C_FILES   := main.c

.PHONY: clean all

all: $(C_FILES)
	$(CC) $(C_FILES) -o $(DIST_NAME)
