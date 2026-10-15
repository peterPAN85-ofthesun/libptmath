EXEC := a.out

CC := gcc
AR := ar
LD := ld

SRC := main.c
INC_DIR := -I ../includes
LIB_DIR := -L ../out/Debug
LIBS := -lm -lptmath
FSANITIZE := -fsanitize=address,leak,undefined

CC_FLAGS = -Werror -Wextra -Wall -std=c99 -pedantic -O2
CC_DEBUGFLAGS := -g -O2 $(FSANITIZE)
INC_FLAGS := $(INC_DIR) -MMD -MP
LIB_FLAGS := $(LIB_DIR) $(LIBS)

OBJ := $(SRC:.c=.o)
DEPS := $(OBJ:.o=.d)

all: $(EXEC)

%.o: %.c
	$(CC) $(CC_FLAGS) $(INC_FLAGS) -o $@ -c $<

../out/Debug/libptmath.a:
	cmake --build $(LIB_DIR)

$(EXEC): $(OBJ) ../out/Debug/libptmath.a
	$(CC) $^ -o $@ $(LIB_FLAGS)

debug: CC_FLAGS := $(CC_DEBUGFLAGS)
debug: LIB_FLAGS += $(FSANITIZE)
debug: re

clean:
	rm -rf $(OBJ) $(EXEC)

re: clean all

-include $(DEPS)
