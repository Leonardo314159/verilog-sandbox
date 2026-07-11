// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vreg_tb.h for the primary calling header

#include "Vreg_tb__pch.h"
#include "Vreg_tb__Syms.h"
#include "Vreg_tb___024root.h"

void Vreg_tb___024root___ctor_var_reset(Vreg_tb___024root* vlSelf);

Vreg_tb___024root::Vreg_tb___024root(Vreg_tb__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vreg_tb___024root___ctor_var_reset(this);
}

void Vreg_tb___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vreg_tb___024root::~Vreg_tb___024root() {
}
