// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vreg_tb__Syms.h"


VL_ATTR_COLD void Vreg_tb___024root__trace_init_sub__TOP__0(Vreg_tb___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vreg_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_tb___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->pushPrefix("reg_tb", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+10,0,"register_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+11,0,"regval_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+12,0,"rw_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1,0,"regval_o",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+13,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("uut", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+10,0,"register_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+11,0,"regval_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+12,0,"rw_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1,0,"regval_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+13,0,"clk",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("registers", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+2+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 7,0);
    }
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vreg_tb___024root__trace_init_top(Vreg_tb___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vreg_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_tb___024root__trace_init_top\n"); );
    // Body
    Vreg_tb___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vreg_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vreg_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vreg_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vreg_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vreg_tb___024root__trace_register(Vreg_tb___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vreg_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_tb___024root__trace_register\n"); );
    // Body
    tracep->addConstCb(&Vreg_tb___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vreg_tb___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vreg_tb___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vreg_tb___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vreg_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_tb___024root__trace_const_0\n"); );
    // Init
    Vreg_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vreg_tb___024root*>(voidSelf);
    Vreg_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
}

VL_ATTR_COLD void Vreg_tb___024root__trace_full_0_sub_0(Vreg_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vreg_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_tb___024root__trace_full_0\n"); );
    // Init
    Vreg_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vreg_tb___024root*>(voidSelf);
    Vreg_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vreg_tb___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vreg_tb___024root__trace_full_0_sub_0(Vreg_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vreg_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_tb___024root__trace_full_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullCData(oldp+1,(vlSelf->reg_tb__DOT__regval_o),8);
    bufp->fullCData(oldp+2,(vlSelf->reg_tb__DOT__uut__DOT__registers[0]),8);
    bufp->fullCData(oldp+3,(vlSelf->reg_tb__DOT__uut__DOT__registers[1]),8);
    bufp->fullCData(oldp+4,(vlSelf->reg_tb__DOT__uut__DOT__registers[2]),8);
    bufp->fullCData(oldp+5,(vlSelf->reg_tb__DOT__uut__DOT__registers[3]),8);
    bufp->fullCData(oldp+6,(vlSelf->reg_tb__DOT__uut__DOT__registers[4]),8);
    bufp->fullCData(oldp+7,(vlSelf->reg_tb__DOT__uut__DOT__registers[5]),8);
    bufp->fullCData(oldp+8,(vlSelf->reg_tb__DOT__uut__DOT__registers[6]),8);
    bufp->fullCData(oldp+9,(vlSelf->reg_tb__DOT__uut__DOT__registers[7]),8);
    bufp->fullCData(oldp+10,(vlSelf->reg_tb__DOT__register_i),3);
    bufp->fullCData(oldp+11,(vlSelf->reg_tb__DOT__regval_i),8);
    bufp->fullBit(oldp+12,(vlSelf->reg_tb__DOT__rw_i));
    bufp->fullBit(oldp+13,(vlSelf->reg_tb__DOT__clk));
}
