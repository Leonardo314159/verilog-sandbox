// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vreg_tb.h for the primary calling header

#include "Vreg_tb__pch.h"
#include "Vreg_tb___024root.h"

VlCoroutine Vreg_tb___024root___eval_initial__TOP__Vtiming__0(Vreg_tb___024root* vlSelf);
VlCoroutine Vreg_tb___024root___eval_initial__TOP__Vtiming__1(Vreg_tb___024root* vlSelf);

void Vreg_tb___024root___eval_initial(Vreg_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vreg_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_tb___024root___eval_initial\n"); );
    // Body
    Vreg_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vreg_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    vlSelf->__Vtrigprevexpr___TOP__reg_tb__DOT__clk__0 
        = vlSelf->reg_tb__DOT__clk;
}

VL_INLINE_OPT VlCoroutine Vreg_tb___024root___eval_initial__TOP__Vtiming__0(Vreg_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vreg_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    // Body
    vlSelf->reg_tb__DOT__clk = 0U;
    while (1U) {
        co_await vlSelf->__VdlySched.delay(0x1388ULL, 
                                           nullptr, 
                                           "tb/reg_file_tb.sv", 
                                           22);
        vlSelf->reg_tb__DOT__clk = (1U & (~ (IData)(vlSelf->reg_tb__DOT__clk)));
    }
}

VL_INLINE_OPT VlCoroutine Vreg_tb___024root___eval_initial__TOP__Vtiming__1(Vreg_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vreg_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    // Body
    vlSelf->reg_tb__DOT__register_i = 1U;
    vlSelf->reg_tb__DOT__regval_i = 0xf1U;
    co_await vlSelf->__VtrigSched_he1e73c1f__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge reg_tb.clk)", 
                                                       "tb/reg_file_tb.sv", 
                                                       31);
    vlSelf->reg_tb__DOT__rw_i = 1U;
    co_await vlSelf->__VtrigSched_he1e73c1f__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge reg_tb.clk)", 
                                                       "tb/reg_file_tb.sv", 
                                                       33);
    vlSelf->reg_tb__DOT__rw_i = 0U;
    co_await vlSelf->__VtrigSched_he1e73c1f__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge reg_tb.clk)", 
                                                       "tb/reg_file_tb.sv", 
                                                       35);
    VL_WRITEF("Test 1 write:%x, %3#\n",8,vlSelf->reg_tb__DOT__regval_o,
              8,(IData)(vlSelf->reg_tb__DOT__regval_o));
    VL_FINISH_MT("tb/reg_file_tb.sv", 37, "");
}

void Vreg_tb___024root___eval_act(Vreg_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vreg_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_tb___024root___eval_act\n"); );
}

VL_INLINE_OPT void Vreg_tb___024root___nba_sequent__TOP__0(Vreg_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vreg_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_tb___024root___nba_sequent__TOP__0\n"); );
    // Body
    if (vlSelf->reg_tb__DOT__rw_i) {
        vlSelf->reg_tb__DOT__uut__DOT__registers[vlSelf->reg_tb__DOT__register_i] 
            = vlSelf->reg_tb__DOT__regval_i;
    } else {
        vlSelf->reg_tb__DOT__regval_o = vlSelf->reg_tb__DOT__uut__DOT__registers
            [vlSelf->reg_tb__DOT__register_i];
    }
}

void Vreg_tb___024root___eval_nba(Vreg_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vreg_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_tb___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vreg_tb___024root___nba_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[1U] = 1U;
    }
}

void Vreg_tb___024root___timing_resume(Vreg_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vreg_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_tb___024root___timing_resume\n"); );
    // Body
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_he1e73c1f__0.resume("@(posedge reg_tb.clk)");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VdlySched.resume();
    }
}

void Vreg_tb___024root___timing_commit(Vreg_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vreg_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_tb___024root___timing_commit\n"); );
    // Body
    if ((! (1ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_he1e73c1f__0.commit("@(posedge reg_tb.clk)");
    }
}

void Vreg_tb___024root___eval_triggers__act(Vreg_tb___024root* vlSelf);

bool Vreg_tb___024root___eval_phase__act(Vreg_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vreg_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_tb___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<2> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vreg_tb___024root___eval_triggers__act(vlSelf);
    Vreg_tb___024root___timing_commit(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vreg_tb___024root___timing_resume(vlSelf);
        Vreg_tb___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vreg_tb___024root___eval_phase__nba(Vreg_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vreg_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_tb___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vreg_tb___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vreg_tb___024root___dump_triggers__nba(Vreg_tb___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vreg_tb___024root___dump_triggers__act(Vreg_tb___024root* vlSelf);
#endif  // VL_DEBUG

void Vreg_tb___024root___eval(Vreg_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vreg_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_tb___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vreg_tb___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb/reg_file_tb.sv", 3, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vreg_tb___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb/reg_file_tb.sv", 3, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vreg_tb___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vreg_tb___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vreg_tb___024root___eval_debug_assertions(Vreg_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vreg_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_tb___024root___eval_debug_assertions\n"); );
}
#endif  // VL_DEBUG
