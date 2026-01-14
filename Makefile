GCC = g++
CCFLAGS = -ansi -pedantic -Wall -std=c++11
ECHO = @echo
EXE = trajets
INT = Trajet.h TrajetSimple.h TrajetCompose.h Liste.h Catalogue.h Main.h
REAL = $(INT:.h=.cpp)
OBJ = $(INT:.h=.o)

.PHONY: clean

# Pour compiler avec le traçage exécuter 'make MAP=1' (un 'make clean' peut être nécessaire)
ifdef MAP
    CCFLAGS += -DMAP
endif

$(EXE): $(OBJ)
	$(ECHO) "Edition des liens de <$(EXE)>"
	$(GCC) -o $(EXE) $(OBJ)

%.o: %.cpp %.h
	$(ECHO) "Compilation de <$<>"
	$(GCC) $(CCFLAGS) -c $<

clean:
	$(ECHO) "Nettoyage..."
	rm -f $(EXE) $(OBJ)