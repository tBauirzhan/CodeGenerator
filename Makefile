COMPILER = g++

CPP_FILE = code_generator.cpp
OUTFILE = generator


default:
	${COMPILER} ${CPP_FILE} -o ${OUTFILE}