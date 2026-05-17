// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpower_soc_tb.h for the primary calling header

#include "Vpower_soc_tb__pch.h"
#include "Vpower_soc_tb__Syms.h"
#include "Vpower_soc_tb___024root.h"

void Vpower_soc_tb___024root___ctor_var_reset(Vpower_soc_tb___024root* vlSelf);

Vpower_soc_tb___024root::Vpower_soc_tb___024root(Vpower_soc_tb__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vpower_soc_tb___024root___ctor_var_reset(this);
}

void Vpower_soc_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vpower_soc_tb___024root::~Vpower_soc_tb___024root() {
}
