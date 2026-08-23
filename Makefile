all:dev

dev:
	nodemon --watch . --ext c --exec "make build"

build:
	gcc main.c -o ./out/main && ./out/main

clear:
	rm ./out/main
	rm ./output/*
