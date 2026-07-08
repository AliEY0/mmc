all:
	gcc src/string.c src/vector.c main.c -o main 
	./main 
	rm main
