# 6502-adventureland-plus: Scott Adams' "Adventureland" for the
# MOS 6502 50th Anniversary Computer Badge.
#
#   make          -> build/*.bin (4 variants, load address $0400)
#   make data     -> regenerate src/advland/data-*.inc from the 1802 original
#                    and the German texts in src/advland/de/
#   make pack     -> build/*.lz (packed images as used in the ROM, see rom/advload.asm)
#   make clean
#
# Needs cc65 (ca65/ld65, version 2.19 or newer) and Python 3.
# CPU is 65SC02: the instruction set common to ALL 65C02 variants.

NAME  = 6502-adventureland-plus
BINS  = build/$(NAME).bin build/$(NAME)-mono.bin build/$(NAME)_de.bin build/$(NAME)_de-mono.bin
DATA  = $(wildcard src/advland/*.inc)

all: $(BINS)

build/%.o: src/%.s src/$(NAME).s include/badge.inc $(DATA)
	@mkdir -p build
	ca65 --cpu 65SC02 -I include -l build/$*.lst -o $@ $<

build/%.bin: build/%.o cfg/badge-ram.cfg
	ld65 -C cfg/badge-ram.cfg -m build/$*.map -o $@ $<
	@echo "$@: $$(wc -c < $@) bytes"

data:
	python3 tools/advland2ca65.py

pack: $(BINS:.bin=.lz)
build/%.lz: build/%.bin tools/advpack.py
	python3 tools/advpack.py $< $@

clean:
	rm -rf build

.PHONY: all data pack clean
.PRECIOUS: build/%.o
