# Modèle de fichier Makefile, à adapter pour le TP

# options de compilation
CC = gcc
CCFLAGS = -Wall

# fichiers du projet
SRC = mainP1.c pile.c
OBJ = $(SRC:.c=.o)
EXEC = P1


# règle initiale
all: $(EXEC)

# dépendance des .h
mainP1.o: pile.h
pile.o: pile.h
# règles de compilation
%.o: %.c
	$(CC) $(CCFLAGS) -o $@ -c $<
	
# règles d'édition de liens
$(EXEC): $(OBJ)
	$(CC) $(CCFLAGS) -o $@ $^ $(LIBS) $(LIBSDIR)

# règles supplémentaires
clean:
	rm -f *.o
mproper:
	rm -f $(EXEC) *.o