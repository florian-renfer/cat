CC = gcc
SRC = src/cat.c
OUTDIR = build
OUT = $(OUTDIR)/cat

$(OUT): $(SRC)
	mkdir -p $(OUTDIR)
	$(CC) -o $(OUT) $(SRC)

clean:
	rm -rf $(OUTDIR)
