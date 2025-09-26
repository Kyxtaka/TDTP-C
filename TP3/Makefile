prog: valgrind:o
	gcc $^ -o $<

valgrind.o: valgrind.c
	gcc -c $<

log_vg:
	valgrind --tool=memcheck --leak-check=full --log-file=$@ ./$< || true


