SIM = verilator

RTL = $(wildcard rtl/*.sv)
TB  = $(wildcard tb/*.sv)
TOP = reg_tb

run:
	verilator --binary --timing --trace \
		--top-module $(TOP) \
		$(RTL) $(TB)

	./obj_dir/V$(TOP)

clean:
	rm -rf obj_dir *.vcd