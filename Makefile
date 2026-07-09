all:
	#gcc -g -O0 -fsanitize=address src/scanner.c src/string.c src/vector.c main.c -o main 
	gcc src/token.c src/scanner.c src/string.c src/vector.c main.c -o main 
	./main 
	rm main
