NAME      := dcterm

# colib.h and the other shared headers come from ~/workspace/utils, as in ~/workspace/math_writer.
UTILS     := ../../../utils
INCLCUDES := -I${UTILS} -I.
LIBS      := -lpthread

SRCS      := $(wildcard ./*.cpp)
OBJS      := $(SRCS:.cpp=.o)
DEPS      := $(SRCS:.cpp=.d)
CXX       := g++
# colib needs sibling-call optimization, which gcc turns on from -O2.
CXX_FLAGS := -std=c++20 -g -O2
CXX_FLAGS += -Wall -Wextra -Wno-format-security

all: ${NAME}

${NAME}: ${OBJS}
	${CXX} ${CXX_FLAGS} ${OBJS} ${LIBS} -o $@

${OBJS}: makefile

# -MMD writes the .d file beside the object, so a header edit rebuilds what includes it.
${OBJS}:%.o:%.cpp
	${CXX} -c ${CXX_FLAGS} ${INCLCUDES} -MMD -MP $< -o $@

-include ${DEPS}

clean:
	rm -f ${OBJS}
	rm -f ${DEPS}
	rm -f ${NAME}

.PHONY: all clean
