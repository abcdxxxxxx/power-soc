// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vpower_soc_tb.h for the primary calling header

#ifndef VERILATED_VPOWER_SOC_TB___024ROOT_H_
#define VERILATED_VPOWER_SOC_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vpower_soc_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vpower_soc_tb___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ power_soc_tb__DOT__clk;
    CData/*0:0*/ power_soc_tb__DOT__reset;
    CData/*7:0*/ power_soc_tb__DOT__workload;
    CData/*1:0*/ power_soc_tb__DOT__freq_sel;
    CData/*1:0*/ power_soc_tb__DOT__volt_sel;
    CData/*0:0*/ power_soc_tb__DOT__dut__DOT__logic_en;
    CData/*0:0*/ power_soc_tb__DOT__dut__DOT__mem_en;
    CData/*0:0*/ __Vtrigprevexpr___TOP__power_soc_tb__DOT__clk__0;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ __VactIterCount;
    VlDelayScheduler __VdlySched;
    VlTriggerVec<2> __VactTriggered;
    VlTriggerVec<2> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vpower_soc_tb__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vpower_soc_tb___024root(Vpower_soc_tb__Syms* symsp, const char* v__name);
    ~Vpower_soc_tb___024root();
    VL_UNCOPYABLE(Vpower_soc_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
