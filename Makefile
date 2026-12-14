CC = gcc
CFLAGS = -std=c11 -Wall -Wextra -pedantic -O2

PROGRAMS = array_operations linear_search binary_search sorting stack circular_queue singly_linked_list doubly_linked_list bst graph_traversal hashing

all: $(PROGRAMS)

array_operations: 01-arrays-searching/array_operations.c
	$(CC) $(CFLAGS) $< -o $@
linear_search: 01-arrays-searching/linear_search.c
	$(CC) $(CFLAGS) $< -o $@
binary_search: 01-arrays-searching/binary_search.c
	$(CC) $(CFLAGS) $< -o $@
sorting: 02-sorting/sorting.c
	$(CC) $(CFLAGS) $< -o $@
stack: 03-stacks-queues/stack.c
	$(CC) $(CFLAGS) $< -o $@
circular_queue: 03-stacks-queues/circular_queue.c
	$(CC) $(CFLAGS) $< -o $@
singly_linked_list: 04-linked-lists/singly_linked_list.c
	$(CC) $(CFLAGS) $< -o $@
doubly_linked_list: 04-linked-lists/doubly_linked_list.c
	$(CC) $(CFLAGS) $< -o $@
bst: 05-trees-graphs/bst.c
	$(CC) $(CFLAGS) $< -o $@
graph_traversal: 05-trees-graphs/graph_traversal.c
	$(CC) $(CFLAGS) $< -o $@
hashing: 06-hashing/hashing.c
	$(CC) $(CFLAGS) $< -o $@

clean:
	rm -f $(PROGRAMS)
.PHONY: all clean
