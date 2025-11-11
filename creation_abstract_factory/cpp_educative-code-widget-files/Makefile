# Makefile for Abstract Factory Pattern Demo
# Production-quality build configuration

# Compiler settings
CXX := clang++
CXXFLAGS := -std=c++14 -Wall -Wextra -Wpedantic -O2
DEBUG_FLAGS := -std=c++14 -Wall -Wextra -Wpedantic -g -O0 -DDEBUG
TARGET := media_player

# Source files
SOURCES := main.cpp \
           WindowsPlayerCreator.cpp \
           WindowsPlayButton.cpp \
           WindowsStopButton.cpp

# Object files
OBJECTS := $(SOURCES:.cpp=.o)

# Header dependencies
HEADERS := PlayerCreator.hpp \
           WindowsPlayerCreator.hpp \
           PlayButton.hpp \
           WindowsPlayButton.hpp \
           StopButton.hpp \
           WindowsStopButton.hpp

# Default target
all: $(TARGET)

# Link object files to create executable
$(TARGET): $(OBJECTS)
	@echo "Linking $(TARGET)..."
	$(CXX) $(CXXFLAGS) -o $@ $^
	@echo "Build complete: $(TARGET)"

# Compile source files to object files
%.o: %.cpp $(HEADERS)
	@echo "Compiling $<..."
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Debug build
debug: CXXFLAGS = $(DEBUG_FLAGS)
debug: clean $(TARGET)
	@echo "Debug build complete"

# Clean build artifacts
clean:
	@echo "Cleaning build artifacts..."
	rm -f $(OBJECTS) $(TARGET)
	@echo "Clean complete"

# Run the program
run: $(TARGET)
	@echo "Running $(TARGET)..."
	@echo ""
	./$(TARGET)

# Run with valgrind for memory leak detection (requires valgrind)
valgrind: debug
	@echo "Running with valgrind..."
	valgrind --leak-check=full --show-leak-kinds=all ./$(TARGET)

# Install (copy to /usr/local/bin)
install: $(TARGET)
	@echo "Installing $(TARGET) to /usr/local/bin..."
	install -m 755 $(TARGET) /usr/local/bin/
	@echo "Installation complete"

# Uninstall
uninstall:
	@echo "Removing $(TARGET) from /usr/local/bin..."
	rm -f /usr/local/bin/$(TARGET)
	@echo "Uninstallation complete"

# Display help
help:
	@echo "Available targets:"
	@echo "  all       - Build the project (default)"
	@echo "  debug     - Build with debug symbols"
	@echo "  clean     - Remove build artifacts"
	@echo "  run       - Build and run the program"
	@echo "  valgrind  - Run with memory leak detection"
	@echo "  install   - Install to /usr/local/bin"
	@echo "  uninstall - Remove from /usr/local/bin"
	@echo "  help      - Display this help message"

# Phony targets
.PHONY: all debug clean run valgrind install uninstall help
