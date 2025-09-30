prog: valgrind.o
	gcc $^ -o $<

list.o: valgrind.c
	gcc -c $<

log_vg: liste.c
	valgrind --tool=memcheck --leak-check=full --log-file=$@ ./$< || true

.PHONY: clean
clean: 
	rm valgrind.o prog log_vg