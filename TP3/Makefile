prog: valgrind.o
	gcc $^ -o $<

valgrind.o: valgrind.c
	gcc -c $<

log_vg: valgrind.c
	valgrind --tool=memcheck --leak-check=full --log-file=$@ ./$< || true

.PHONY: clean
clean: 
	rm valgrind.o prog log_vg