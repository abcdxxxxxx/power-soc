// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vpower_soc_tb__pch.h"

//============================================================
// Constructors

Vpower_soc_tb::Vpower_soc_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vpower_soc_tb__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vpower_soc_tb::Vpower_soc_tb(const char* _vcname__)
    : Vpower_soc_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vpower_soc_tb::~Vpower_soc_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vpower_soc_tb___024root___eval_debug_assertions(Vpower_soc_tb___024root* vlSelf);
#endif  // VL_DEBUG
void Vpower_soc_tb___024root___eval_static(Vpower_soc_tb___024root* vlSelf);
void Vpower_soc_tb___024root___eval_initial(Vpower_soc_tb___024root* vlSelf);
void Vpower_soc_tb___024root___eval_settle(Vpower_soc_tb___024root* vlSelf);
void Vpower_soc_tb___024root___eval(Vpower_soc_tb___024root* vlSelf);

void Vpower_soc_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vpower_soc_tb::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vpower_soc_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vpower_soc_tb___024root___eval_static(&(vlSymsp->TOP));
        Vpower_soc_tb___024root___eval_initial(&(vlSymsp->TOP));
        Vpower_soc_tb___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vpower_soc_tb___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vpower_soc_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty(); }

uint64_t Vpower_soc_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vpower_soc_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vpower_soc_tb___024root___eval_final(Vpower_soc_tb___024root* vlSelf);

VL_ATTR_COLD void Vpower_soc_tb::final() {
    Vpower_soc_tb___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vpower_soc_tb::hierName() const { return vlSymsp->name(); }
const char* Vpower_soc_tb::modelName() const { return "Vpower_soc_tb"; }
unsigned Vpower_soc_tb::threads() const { return 1; }
void Vpower_soc_tb::prepareClone() const { contextp()->prepareClone(); }
void Vpower_soc_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
