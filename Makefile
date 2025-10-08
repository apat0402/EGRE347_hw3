#-----------------------------------------------------------------------
# File: Makefile
#
# Programmer: Ansh Patel
#
# Program #: HW3
#
# Due Date: [10/7/2025]
#
# Course: EGRE 347, Fall 2025
#
# Pledge: I have neither given nor received unauthorized aid on this program.
#
# Description:
#   This Makefile compiles the HW3 program consisting of main.cpp and
#   ssi_part.cpp. Each .cpp file is compiled separately into an object (.o)
#   file, and all object files are then linked together to produce the
#   executable named "hw3".
#-----------------------------------------------------------------------

CXX = g++

# Target executable
TARGET = hw3

# Object files
OBJS = main.o ssi_part.o

#-----------------------------------------------------------------------
# Default build rule
#-----------------------------------------------------------------------
$(TARGET): $(OBJS)
	$(CXX) $(OBJS) -o $(TARGET)

#-----------------------------------------------------------------------
# Individual compilation rules
#-----------------------------------------------------------------------
main.o: main.cpp ssi_part.h
	$(CXX) -c main.cpp

ssi_part.o: ssi_part.cpp ssi_part.h
	$(CXX) -c ssi_part.cpp

#-----------------------------------------------------------------------
# Clean rule
#-----------------------------------------------------------------------
clean:
	rm -f *.o $(TARGET)
