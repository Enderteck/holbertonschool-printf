COMPILER=gcc
COMPILATION_ARGUMENTS=-Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format -g
TARGET=_printftest

${TARGET} : main.c ../_printf.c ../_printf.h ../write_variable_types.c
	${COMPILER} main.c ../_printf.c ../_printf.h ../write_variable_types.c ${COMPILATION_ARGUMENTS} -o ${TARGET}
	
clean:
	rm -f ${TARGET}
