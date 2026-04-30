CC     = gcc
CFLAGS = -Wall
AR     = ar
RANLIB = ranlib

APP_SRCS = main.c expr.c config.c
LIB_SRCS = solver.c dotty.c


APP_OBJS = $(APP_SRCS:.c=.o)
LIB_OBJS = $(LIB_SRCS:.c=.o) 

LIB = libdotty.a

EXEC = solver

all: $(EXEC)

$(EXEC): $(APP_OBJS) $(LIB)
	$(CC) $(CFLAGS) $(APP_OBJS) $(LIB) -o $@

# $(LIB): $(LIB_OBJS)
#	$(AR) rcs $@ $^
#	$(RANLIB) $@


%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@


%.png: %.dot
	dot -Tpng $< -o $@


clean:
	rm -f $(APP_OBJS) $(LIB_OBJS) $(EXEC) #  $(LIB)