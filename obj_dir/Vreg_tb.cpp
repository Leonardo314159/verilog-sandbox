// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vreg_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vreg_tb::Vreg_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vreg_tb__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vreg_tb::Vreg_tb(const char* _vcname__)
    : Vreg_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vreg_tb::~Vreg_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vreg_tb___024root___eval_debug_assertions(Vreg_tb___024root* vlSelf);
#endif  // VL_DEBUG
void Vreg_tb___024root___eval_static(Vreg_tb___024root* vlSelf);
void Vreg_tb___024root___eval_initial(Vreg_tb___024root* vlSelf);
void Vreg_tb___024root___eval_settle(Vreg_tb___024root* vlSelf);
void Vreg_tb___024root___eval(Vreg_tb___024root* vlSelf);

void Vreg_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vreg_tb::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vreg_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vreg_tb___024root___eval_static(&(vlSymsp->TOP));
        Vreg_tb___024root___eval_initial(&(vlSymsp->TOP));
        Vreg_tb___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vreg_tb___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vreg_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty(); }

uint64_t Vreg_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vreg_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vreg_tb___024root___eval_final(Vreg_tb___024root* vlSelf);

VL_ATTR_COLD void Vreg_tb::final() {
    Vreg_tb___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vreg_tb::hierName() const { return vlSymsp->name(); }
const char* Vreg_tb::modelName() const { return "Vreg_tb"; }
unsigned Vreg_tb::threads() const { return 1; }
void Vreg_tb::prepareClone() const { contextp()->prepareClone(); }
void Vreg_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vreg_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false, false, false}};
};

//============================================================
// Trace configuration

void Vreg_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vreg_tb___024root__trace_init_top(Vreg_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vreg_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vreg_tb___024root*>(voidSelf);
    Vreg_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(std::string{vlSymsp->name()}, VerilatedTracePrefixType::SCOPE_MODULE);
    Vreg_tb___024root__trace_decl_types(tracep);
    Vreg_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vreg_tb___024root__trace_register(Vreg_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vreg_tb::trace(VerilatedVcdC* tfp, int levels, int options) {
    if (tfp->isOpen()) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vreg_tb::trace()' shall not be called after 'VerilatedVcdC::open()'.");
    }
    if (false && levels && options) {}  // Prevent unused
    tfp->spTrace()->addModel(this);
    tfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP));
    Vreg_tb___024root__trace_register(&(vlSymsp->TOP), tfp->spTrace());
}
