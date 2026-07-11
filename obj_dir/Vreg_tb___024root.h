// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vreg_tb.h for the primary calling header

#ifndef VERILATED_VREG_TB___024ROOT_H_
#define VERILATED_VREG_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vreg_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vreg_tb___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ reg_tb__DOT__clk;
    CData/*2:0*/ reg_tb__DOT__register_i;
    CData/*7:0*/ reg_tb__DOT__regval_i;
    CData/*0:0*/ reg_tb__DOT__rw_i;
    CData/*7:0*/ reg_tb__DOT__regval_o;
    CData/*0:0*/ __Vtrigprevexpr___TOP__reg_tb__DOT__clk__0;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<CData/*7:0*/, 8> reg_tb__DOT__uut__DOT__registers;
    VlUnpacked<CData/*0:0*/, 2> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_he1e73c1f__0;
    VlTriggerVec<2> __VactTriggered;
    VlTriggerVec<2> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vreg_tb__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vreg_tb___024root(Vreg_tb__Syms* symsp, const char* v__name);
    ~Vreg_tb___024root();
    VL_UNCOPYABLE(Vreg_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
