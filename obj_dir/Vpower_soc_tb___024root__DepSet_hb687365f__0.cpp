// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpower_soc_tb.h for the primary calling header

#include "Vpower_soc_tb__pch.h"
#include "Vpower_soc_tb___024root.h"

VlCoroutine Vpower_soc_tb___024root___eval_initial__TOP__Vtiming__0(Vpower_soc_tb___024root* vlSelf);
VlCoroutine Vpower_soc_tb___024root___eval_initial__TOP__Vtiming__1(Vpower_soc_tb___024root* vlSelf);

void Vpower_soc_tb___024root___eval_initial(Vpower_soc_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vpower_soc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpower_soc_tb___024root___eval_initial\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vpower_soc_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vpower_soc_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__power_soc_tb__DOT__clk__0 
        = vlSelfRef.power_soc_tb__DOT__clk;
}

VL_INLINE_OPT VlCoroutine Vpower_soc_tb___024root___eval_initial__TOP__Vtiming__0(Vpower_soc_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vpower_soc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpower_soc_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    double power_soc_tb__DOT__show_power__Vstatic__power_ratio;
    power_soc_tb__DOT__show_power__Vstatic__power_ratio = 0;
    CData/*7:0*/ __Vtask_power_soc_tb__DOT__show_power__0__wl;
    __Vtask_power_soc_tb__DOT__show_power__0__wl = 0;
    CData/*7:0*/ __Vtask_power_soc_tb__DOT__show_power__1__wl;
    __Vtask_power_soc_tb__DOT__show_power__1__wl = 0;
    CData/*7:0*/ __Vtask_power_soc_tb__DOT__show_power__2__wl;
    __Vtask_power_soc_tb__DOT__show_power__2__wl = 0;
    CData/*7:0*/ __Vtask_power_soc_tb__DOT__show_power__3__wl;
    __Vtask_power_soc_tb__DOT__show_power__3__wl = 0;
    // Body
    vlSelfRef.power_soc_tb__DOT__clk = 0U;
    vlSelfRef.power_soc_tb__DOT__reset = 1U;
    vlSelfRef.power_soc_tb__DOT__workload = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x14ULL, nullptr, 
                                         "tb/power_soc_tb.sv", 
                                         32);
    vlSelfRef.power_soc_tb__DOT__reset = 0U;
    VL_WRITEF_NX("=== DVFS Power Test ===\n",0);
    vlSelfRef.power_soc_tb__DOT__workload = 0x20U;
    co_await vlSelfRef.__VdlySched.delay(0x14ULL, nullptr, 
                                         "tb/power_soc_tb.sv", 
                                         38);
    __Vtask_power_soc_tb__DOT__show_power__0__wl = vlSelfRef.power_soc_tb__DOT__workload;
    power_soc_tb__DOT__show_power__Vstatic__power_ratio 
        = ((0U == (IData)(vlSelfRef.power_soc_tb__DOT__volt_sel))
            ? 4.40000000000000002e-01 : ((1U == (IData)(vlSelfRef.power_soc_tb__DOT__volt_sel))
                                          ? 6.89999999999999947e-01
                                          : 1.0));
    VL_WRITEF_NX("WL=%0# | VOLT=%b | POWER=%.2fx | LOGIC=%b | MEM=%b\n",0,
                 8,__Vtask_power_soc_tb__DOT__show_power__0__wl,
                 2,(IData)(vlSelfRef.power_soc_tb__DOT__volt_sel),
                 64,power_soc_tb__DOT__show_power__Vstatic__power_ratio,
                 1,(IData)(vlSelfRef.power_soc_tb__DOT__dut__DOT__logic_en),
                 1,vlSelfRef.power_soc_tb__DOT__dut__DOT__mem_en);
    vlSelfRef.power_soc_tb__DOT__workload = 0x64U;
    co_await vlSelfRef.__VdlySched.delay(0x14ULL, nullptr, 
                                         "tb/power_soc_tb.sv", 
                                         41);
    __Vtask_power_soc_tb__DOT__show_power__1__wl = vlSelfRef.power_soc_tb__DOT__workload;
    power_soc_tb__DOT__show_power__Vstatic__power_ratio 
        = ((0U == (IData)(vlSelfRef.power_soc_tb__DOT__volt_sel))
            ? 4.40000000000000002e-01 : ((1U == (IData)(vlSelfRef.power_soc_tb__DOT__volt_sel))
                                          ? 6.89999999999999947e-01
                                          : 1.0));
    VL_WRITEF_NX("WL=%0# | VOLT=%b | POWER=%.2fx | LOGIC=%b | MEM=%b\n",0,
                 8,__Vtask_power_soc_tb__DOT__show_power__1__wl,
                 2,(IData)(vlSelfRef.power_soc_tb__DOT__volt_sel),
                 64,power_soc_tb__DOT__show_power__Vstatic__power_ratio,
                 1,(IData)(vlSelfRef.power_soc_tb__DOT__dut__DOT__logic_en),
                 1,vlSelfRef.power_soc_tb__DOT__dut__DOT__mem_en);
    vlSelfRef.power_soc_tb__DOT__workload = 0xa0U;
    co_await vlSelfRef.__VdlySched.delay(0x14ULL, nullptr, 
                                         "tb/power_soc_tb.sv", 
                                         44);
    __Vtask_power_soc_tb__DOT__show_power__2__wl = vlSelfRef.power_soc_tb__DOT__workload;
    power_soc_tb__DOT__show_power__Vstatic__power_ratio 
        = ((0U == (IData)(vlSelfRef.power_soc_tb__DOT__volt_sel))
            ? 4.40000000000000002e-01 : ((1U == (IData)(vlSelfRef.power_soc_tb__DOT__volt_sel))
                                          ? 6.89999999999999947e-01
                                          : 1.0));
    VL_WRITEF_NX("WL=%0# | VOLT=%b | POWER=%.2fx | LOGIC=%b | MEM=%b\n",0,
                 8,__Vtask_power_soc_tb__DOT__show_power__2__wl,
                 2,(IData)(vlSelfRef.power_soc_tb__DOT__volt_sel),
                 64,power_soc_tb__DOT__show_power__Vstatic__power_ratio,
                 1,(IData)(vlSelfRef.power_soc_tb__DOT__dut__DOT__logic_en),
                 1,vlSelfRef.power_soc_tb__DOT__dut__DOT__mem_en);
    vlSelfRef.power_soc_tb__DOT__workload = 0xdcU;
    co_await vlSelfRef.__VdlySched.delay(0x14ULL, nullptr, 
                                         "tb/power_soc_tb.sv", 
                                         47);
    power_soc_tb__DOT__show_power__Vstatic__power_ratio 
        = ((0U == (IData)(vlSelfRef.power_soc_tb__DOT__volt_sel))
            ? 4.40000000000000002e-01 : ((1U == (IData)(vlSelfRef.power_soc_tb__DOT__volt_sel))
                                          ? 6.89999999999999947e-01
                                          : 1.0));
    __Vtask_power_soc_tb__DOT__show_power__3__wl = vlSelfRef.power_soc_tb__DOT__workload;
    VL_WRITEF_NX("WL=%0# | VOLT=%b | POWER=%.2fx | LOGIC=%b | MEM=%b\n=== Test Complete ===\n",0,
                 8,__Vtask_power_soc_tb__DOT__show_power__3__wl,
                 2,(IData)(vlSelfRef.power_soc_tb__DOT__volt_sel),
                 64,power_soc_tb__DOT__show_power__Vstatic__power_ratio,
                 1,(IData)(vlSelfRef.power_soc_tb__DOT__dut__DOT__logic_en),
                 1,vlSelfRef.power_soc_tb__DOT__dut__DOT__mem_en);
    VL_FINISH_MT("tb/power_soc_tb.sv", 50, "");
}

VL_INLINE_OPT VlCoroutine Vpower_soc_tb___024root___eval_initial__TOP__Vtiming__1(Vpower_soc_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vpower_soc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpower_soc_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (1U) {
        co_await vlSelfRef.__VdlySched.delay(5ULL, 
                                             nullptr, 
                                             "tb/power_soc_tb.sv", 
                                             7);
        vlSelfRef.power_soc_tb__DOT__clk = (1U & (~ (IData)(vlSelfRef.power_soc_tb__DOT__clk)));
    }
}

void Vpower_soc_tb___024root___eval_act(Vpower_soc_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vpower_soc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpower_soc_tb___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vpower_soc_tb___024root___nba_sequent__TOP__0(Vpower_soc_tb___024root* vlSelf);

void Vpower_soc_tb___024root___eval_nba(Vpower_soc_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vpower_soc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpower_soc_tb___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vpower_soc_tb___024root___nba_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vpower_soc_tb___024root___nba_sequent__TOP__0(Vpower_soc_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vpower_soc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpower_soc_tb___024root___nba_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelfRef.power_soc_tb__DOT__reset))))) {
        VL_WRITEF_NX("WL=%0# | FREQ=%b | VOLT=%b | LOGIC=%b | MEM=%b\n",0,
                     8,vlSelfRef.power_soc_tb__DOT__workload,
                     2,(IData)(vlSelfRef.power_soc_tb__DOT__freq_sel),
                     2,vlSelfRef.power_soc_tb__DOT__volt_sel,
                     1,(IData)(vlSelfRef.power_soc_tb__DOT__dut__DOT__logic_en),
                     1,vlSelfRef.power_soc_tb__DOT__dut__DOT__mem_en);
    }
    vlSelfRef.power_soc_tb__DOT__dut__DOT__mem_en = 1U;
    if (vlSelfRef.power_soc_tb__DOT__reset) {
        vlSelfRef.power_soc_tb__DOT__freq_sel = 1U;
        vlSelfRef.power_soc_tb__DOT__volt_sel = 1U;
    } else if ((0x40U > (IData)(vlSelfRef.power_soc_tb__DOT__workload))) {
        vlSelfRef.power_soc_tb__DOT__freq_sel = 0U;
        vlSelfRef.power_soc_tb__DOT__volt_sel = 0U;
    } else if ((0x80U > (IData)(vlSelfRef.power_soc_tb__DOT__workload))) {
        vlSelfRef.power_soc_tb__DOT__freq_sel = 1U;
        vlSelfRef.power_soc_tb__DOT__volt_sel = 1U;
    } else {
        vlSelfRef.power_soc_tb__DOT__freq_sel = ((0xc0U 
                                                  > (IData)(vlSelfRef.power_soc_tb__DOT__workload))
                                                  ? 2U
                                                  : 3U);
        vlSelfRef.power_soc_tb__DOT__volt_sel = 2U;
    }
    vlSelfRef.power_soc_tb__DOT__dut__DOT__logic_en 
        = ((IData)(vlSelfRef.power_soc_tb__DOT__reset) 
           || (0x40U <= (IData)(vlSelfRef.power_soc_tb__DOT__workload)));
}

void Vpower_soc_tb___024root___timing_resume(Vpower_soc_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vpower_soc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpower_soc_tb___024root___timing_resume\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vpower_soc_tb___024root___eval_triggers__act(Vpower_soc_tb___024root* vlSelf);

bool Vpower_soc_tb___024root___eval_phase__act(Vpower_soc_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vpower_soc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpower_soc_tb___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<2> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vpower_soc_tb___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vpower_soc_tb___024root___timing_resume(vlSelf);
        Vpower_soc_tb___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vpower_soc_tb___024root___eval_phase__nba(Vpower_soc_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vpower_soc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpower_soc_tb___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vpower_soc_tb___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vpower_soc_tb___024root___dump_triggers__nba(Vpower_soc_tb___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vpower_soc_tb___024root___dump_triggers__act(Vpower_soc_tb___024root* vlSelf);
#endif  // VL_DEBUG

void Vpower_soc_tb___024root___eval(Vpower_soc_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vpower_soc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpower_soc_tb___024root___eval\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vpower_soc_tb___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb/power_soc_tb.sv", 1, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vpower_soc_tb___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb/power_soc_tb.sv", 1, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vpower_soc_tb___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vpower_soc_tb___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vpower_soc_tb___024root___eval_debug_assertions(Vpower_soc_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vpower_soc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpower_soc_tb___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
