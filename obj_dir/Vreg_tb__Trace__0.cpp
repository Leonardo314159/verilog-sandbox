// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vreg_tb__Syms.h"


void Vreg_tb___024root__trace_chg_0_sub_0(Vreg_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vreg_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_tb___024root__trace_chg_0\n"); );
    // Init
    Vreg_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vreg_tb___024root*>(voidSelf);
    Vreg_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vreg_tb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vreg_tb___024root__trace_chg_0_sub_0(Vreg_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vreg_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_tb___024root__trace_chg_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgCData(oldp+0,(vlSelf->reg_tb__DOT__regval_o),8);
        bufp->chgCData(oldp+1,(vlSelf->reg_tb__DOT__uut__DOT__registers[0]),8);
        bufp->chgCData(oldp+2,(vlSelf->reg_tb__DOT__uut__DOT__registers[1]),8);
        bufp->chgCData(oldp+3,(vlSelf->reg_tb__DOT__uut__DOT__registers[2]),8);
        bufp->chgCData(oldp+4,(vlSelf->reg_tb__DOT__uut__DOT__registers[3]),8);
        bufp->chgCData(oldp+5,(vlSelf->reg_tb__DOT__uut__DOT__registers[4]),8);
        bufp->chgCData(oldp+6,(vlSelf->reg_tb__DOT__uut__DOT__registers[5]),8);
        bufp->chgCData(oldp+7,(vlSelf->reg_tb__DOT__uut__DOT__registers[6]),8);
        bufp->chgCData(oldp+8,(vlSelf->reg_tb__DOT__uut__DOT__registers[7]),8);
    }
    bufp->chgCData(oldp+9,(vlSelf->reg_tb__DOT__register_i),3);
    bufp->chgCData(oldp+10,(vlSelf->reg_tb__DOT__regval_i),8);
    bufp->chgBit(oldp+11,(vlSelf->reg_tb__DOT__rw_i));
    bufp->chgBit(oldp+12,(vlSelf->reg_tb__DOT__clk));
}

void Vreg_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_tb___024root__trace_cleanup\n"); );
    // Init
    Vreg_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vreg_tb___024root*>(voidSelf);
    Vreg_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
}
