// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vreg_tb.h for the primary calling header

#include "Vreg_tb__pch.h"
#include "Vreg_tb___024root.h"

VL_ATTR_COLD void Vreg_tb___024root___eval_static(Vreg_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vreg_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_tb___024root___eval_static\n"); );
}

VL_ATTR_COLD void Vreg_tb___024root___eval_final(Vreg_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vreg_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_tb___024root___eval_final\n"); );
}

VL_ATTR_COLD void Vreg_tb___024root___eval_settle(Vreg_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vreg_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_tb___024root___eval_settle\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vreg_tb___024root___dump_triggers__act(Vreg_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vreg_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge reg_tb.clk)\n");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vreg_tb___024root___dump_triggers__nba(Vreg_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vreg_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_tb___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge reg_tb.clk)\n");
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vreg_tb___024root___ctor_var_reset(Vreg_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vreg_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_tb___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->reg_tb__DOT__register_i = VL_RAND_RESET_I(3);
    vlSelf->reg_tb__DOT__regval_i = VL_RAND_RESET_I(8);
    vlSelf->reg_tb__DOT__rw_i = VL_RAND_RESET_I(1);
    vlSelf->reg_tb__DOT__regval_o = VL_RAND_RESET_I(8);
    vlSelf->reg_tb__DOT__clk = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->reg_tb__DOT__uut__DOT__registers[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->__Vtrigprevexpr___TOP__reg_tb__DOT__clk__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
