#!/usr/bin/bash

gcc -c bonjour.c
gcc -c main.c
gcc bonjour.o main.o -o bonjour
