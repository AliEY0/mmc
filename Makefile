all:
	gcc src/vector.c main.c -o main 
	./main 
	rm main
