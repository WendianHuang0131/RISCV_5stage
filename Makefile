# ============================================================
# Project Settings
# ============================================================

TOP      = test
FLIST    = flist.f
SIM_EXE  = ./obj_dir/V$(TOP)
WAVE     = wave.vcd

VERILATOR = verilator

# ============================================================
# Verilator Options
# ============================================================

VFLAGS = -sv \
         --binary \
         --timing \
         --trace \
         -Wno-fatal \
         -Wno-EOFNEWLINE \
         -Wno-DECLFILENAME \
         -Wno-UNUSEDSIGNAL \
         -Wno-UNDRIVEN \
         -Wno-COMBDLY \
         -f $(FLIST) \
         --top-module $(TOP)

# ============================================================
# Targets
# ============================================================

.PHONY: all build run wave test clean lint

all: build

build:
	$(VERILATOR) $(VFLAGS)

run: build
	$(SIM_EXE)

test: clean build run
	@echo "================================="
	@echo "Simulation finished"
	@echo "================================="

wave:
	gtkwave $(WAVE)

lint:
	$(VERILATOR) -sv --timing --lint-only -Wall -f $(FLIST) --top-module $(TOP)

clean:
	rm -rf obj_dir
	rm -f $(WAVE)
	rm -f *.vcd
	rm -f *.log