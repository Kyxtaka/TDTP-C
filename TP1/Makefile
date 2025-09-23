# correspond a ligne 3 de compile.sh

# Variables
CFLAGS+=-Werror -Wall -Wextra -std=c11
CC=gcc
OBJ=main.o bonjour.o

#point d'entré
all: bonjour

# Règle patron pour la génération de fichier
%.o: %.c bonjour.h
	$(CC) $(CFLAGS) -c $<

bonjour: bonjour.o main.o
	$(CC) $^ -o $@

#. PHONY = Toujour relancer cette règle (règle fatice)
.PHONY: clean
clean:
	rm main.o bonjour.o bonjour
	
#Variables Magiques 
# $< = premiere dépendence
# $^= la liste de toutes les dépendances
# $@ = le nom de la cible