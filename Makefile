CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra

# Directories
EX_DIR = examples
DSA_DIR = dsa_problems
ALGO_DIR = algorithms
BIN_DIR = bin

# Create bin directory
$(shell mkdir -p $(BIN_DIR))

# Example targets
EXAMPLES = $(BIN_DIR)/01_vectors \
           $(BIN_DIR)/02_sets \
           $(BIN_DIR)/03_maps \
           $(BIN_DIR)/04_priority_queue \
           $(BIN_DIR)/05_queue_stack \
           $(BIN_DIR)/06_deque

# DSA Problem targets
DSA_PROBLEMS = $(BIN_DIR)/two_sum \
               $(BIN_DIR)/top_k_frequent \
               $(BIN_DIR)/lru_cache \
               $(BIN_DIR)/graph_bfs \
               $(BIN_DIR)/sliding_window_max

# All targets
ALL_TARGETS = $(EXAMPLES) $(DSA_PROBLEMS)

# Default target
all: $(ALL_TARGETS)

# Example rules
$(BIN_DIR)/01_vectors: $(EX_DIR)/01_vectors.cpp
	$(CXX) $(CXXFLAGS) -o $@ $<

$(BIN_DIR)/02_sets: $(EX_DIR)/02_sets.cpp
	$(CXX) $(CXXFLAGS) -o $@ $<

$(BIN_DIR)/03_maps: $(EX_DIR)/03_maps.cpp
	$(CXX) $(CXXFLAGS) -o $@ $<

$(BIN_DIR)/04_priority_queue: $(EX_DIR)/04_priority_queue.cpp
	$(CXX) $(CXXFLAGS) -o $@ $<

$(BIN_DIR)/05_queue_stack: $(EX_DIR)/05_queue_stack.cpp
	$(CXX) $(CXXFLAGS) -o $@ $<

$(BIN_DIR)/06_deque: $(EX_DIR)/06_deque.cpp
	$(CXX) $(CXXFLAGS) -o $@ $<

# DSA Problem rules
$(BIN_DIR)/two_sum: $(DSA_DIR)/two_sum.cpp
	$(CXX) $(CXXFLAGS) -o $@ $<

$(BIN_DIR)/top_k_frequent: $(DSA_DIR)/top_k_frequent.cpp
	$(CXX) $(CXXFLAGS) -o $@ $<

$(BIN_DIR)/lru_cache: $(DSA_DIR)/lru_cache.cpp
	$(CXX) $(CXXFLAGS) -o $@ $<

$(BIN_DIR)/graph_bfs: $(DSA_DIR)/graph_bfs.cpp
	$(CXX) $(CXXFLAGS) -o $@ $<

$(BIN_DIR)/sliding_window_max: $(DSA_DIR)/sliding_window_max.cpp
	$(CXX) $(CXXFLAGS) -o $@ $<

# Run all examples
run: all
	@echo "\n=== Running Examples =="
	@for exe in $(EXAMPLES); do \
	  echo "\n--- Running $$exe ---\n"; \
	  ./$$exe; \
	done
	@echo "\n=== Running DSA Problems =="
	@for exe in $(DSA_PROBLEMS); do \
	  echo "\n--- Running $$exe ---\n"; \
	  ./$$exe; \
	done

# Run specific example
run-example-1:
	./$(BIN_DIR)/01_vectors

run-example-2:
	./$(BIN_DIR)/02_sets

run-example-3:
	./$(BIN_DIR)/03_maps

run-example-4:
	./$(BIN_DIR)/04_priority_queue

run-example-5:
	./$(BIN_DIR)/05_queue_stack

run-example-6:
	./$(BIN_DIR)/06_deque

# Run specific DSA problem
run-two-sum:
	./$(BIN_DIR)/two_sum

run-top-k:
	./$(BIN_DIR)/top_k_frequent

run-lru:
	./$(BIN_DIR)/lru_cache

run-bfs:
	./$(BIN_DIR)/graph_bfs

run-sliding:
	./$(BIN_DIR)/sliding_window_max

# Clean
clean:
	rm -rf $(BIN_DIR)

# Help
help:
	@echo "STL DSA Guide - Makefile commands:"
	@echo ""
	@echo "make              - Compile all examples and DSA problems"
	@echo "make run          - Compile and run everything"
	@echo "make clean        - Remove all compiled binaries"
	@echo "make help         - Show this help message"
	@echo ""
	@echo "Individual runs:"
	@echo "make run-example-1    - Run vectors example"
	@echo "make run-example-2    - Run sets example"
	@echo "make run-example-3    - Run maps example"
	@echo "make run-example-4    - Run priority_queue example"
	@echo "make run-example-5    - Run queue_stack example"
	@echo "make run-example-6    - Run deque example"
	@echo "make run-two-sum      - Run two sum problem"
	@echo "make run-top-k        - Run top k frequent elements"
	@echo "make run-lru          - Run LRU cache implementation"
	@echo "make run-bfs          - Run graph BFS"
	@echo "make run-sliding      - Run sliding window maximum"

.PHONY: all run clean help run-example-1 run-example-2 run-example-3 run-example-4 run-example-5 run-example-6 run-two-sum run-top-k run-lru run-bfs run-sliding
