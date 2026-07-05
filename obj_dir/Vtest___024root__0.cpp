// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtest.h for the primary calling header

#include "Vtest__pch.h"

VlCoroutine Vtest___024root___eval_initial__TOP__Vtiming__0(Vtest___024root* vlSelf);
VlCoroutine Vtest___024root___eval_initial__TOP__Vtiming__1(Vtest___024root* vlSelf);

void Vtest___024root___eval_initial(Vtest___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtest___024root___eval_initial\n"); );
    Vtest__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtest___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    Vtest___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

VlCoroutine Vtest___024root___eval_initial__TOP__Vtiming__0(Vtest___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtest___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vtest__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSymsp->TOP____024unit.__VmonitorNum = 1U;
    vlSelfRef.test__DOT__clk = 0U;
    vlSelfRef.test__DOT__enable = 1U;
    vlSelfRef.test__DOT__select = 0U;
    vlSelfRef.test__DOT__reset = 0U;
    vlSelfRef.test__DOT__flush = 0U;
    vlSelfRef.test__DOT__in = 1U;
    vlSelfRef.test__DOT__j = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x000000000000000aULL, 
                                         nullptr, "test.v", 
                                         30);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.test__DOT__reset = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000014ULL, 
                                         nullptr, "test.v", 
                                         33);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.test__DOT__reset = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x00000000000000b4ULL, 
                                         nullptr, "test.v", 
                                         36);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_FINISH_MT("test.v", 37, "");
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_return;
}

VlCoroutine Vtest___024root___eval_initial__TOP__Vtiming__1(Vtest___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtest___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vtest__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(0x000000000000000aULL, 
                                             nullptr, 
                                             "test.v", 
                                             41);
        vlSelfRef.test__DOT__clk = (1U & (~ (IData)(vlSelfRef.test__DOT__clk)));
    }
    co_return;
}

bool Vtest___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtest___024root___trigger_anySet__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vtest___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtest___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtest___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vtest___024root___eval_phase__act(Vtest___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtest___024root___eval_phase__act\n"); );
    Vtest__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        (((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                           << 6U) 
                                                          | ((((IData)(vlSelfRef.test__DOT__reset) 
                                                               & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__test__DOT__reset__0))) 
                                                              << 5U) 
                                                             | (((IData)(vlSelfRef.test__DOT__clk) 
                                                                 & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__test__DOT__clk__0))) 
                                                                << 4U))) 
                                                         | ((((vlSelfRef.test__DOT__rom1__DOT__inst 
                                                               != vlSelfRef.__Vtrigprevexpr___TOP__test__DOT__rom1__DOT__inst__0) 
                                                              << 3U) 
                                                             | (((IData)(vlSelfRef.test__DOT__reset) 
                                                                 != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__test__DOT__reset__0)) 
                                                                << 2U)) 
                                                            | ((((IData)(vlSelfRef.test__DOT__out) 
                                                                 != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__test__DOT__out__0)) 
                                                                << 1U) 
                                                               | ((IData)(vlSelfRef.test__DOT__clk) 
                                                                  != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__test__DOT__clk__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__test__DOT__clk__0 
            = vlSelfRef.test__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__test__DOT__out__0 
            = vlSelfRef.test__DOT__out;
        vlSelfRef.__Vtrigprevexpr___TOP__test__DOT__reset__0 
            = vlSelfRef.test__DOT__reset;
        vlSelfRef.__Vtrigprevexpr___TOP__test__DOT__rom1__DOT__inst__0 
            = vlSelfRef.test__DOT__rom1__DOT__inst;
    }
    Vtest___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtest___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtest___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vtest___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        {
            // Inlined CFunc: _timing_resume
            if ((0x0000000000000040ULL & vlSelfRef.__VactTriggered[0U])) {
                vlSelfRef.__VdlySched.resume();
            }
        }
        {
            // Inlined CFunc: _eval_act
            if ((0x0000000000000040ULL & vlSelfRef.__VactTriggered[0U])) {
                {
                    // Inlined CFunc: _act_sequent__TOP__0
                    vlSelfRef.test__DOT__rom1__DOT__inst 
                        = (vlSelfRef.test__DOT__rom1__DOT__rom
                           [(0x0000003fU & ((IData)(vlSelfRef.test__DOT__out) 
                                            >> 2U))] 
                           & (- (IData)((1U & (~ (IData)(vlSelfRef.test__DOT__flush))))));
                }
            }
        }
    }
    return (__VactExecute);
}

bool Vtest___024root___eval_phase__inact(Vtest___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtest___024root___eval_phase__inact\n"); );
    Vtest__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("test.v", 5, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vtest___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtest___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vtest___024root___eval_phase__nba(Vtest___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtest___024root___eval_phase__nba\n"); );
    Vtest__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtest___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_nba
            if ((0x000000000000000fULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__0
                    if (VL_UNLIKELY((((~ (IData)(vlSymsp->TOP____024unit.__VmonitorOff)) 
                                      & (1U == vlSymsp->TOP____024unit.__VmonitorNum))))) {
                        VL_WRITEF_NX("Time: %4d, clk: %b, out: %b, data: %b, reset: %b\n",5
                                     , '#',32,(IData)(VL_TIME_UNITED_Q(1))
                                     , '#',1,vlSelfRef.test__DOT__clk
                                     , '#',6,(IData)(vlSelfRef.test__DOT__out)
                                     , '#',32,vlSelfRef.test__DOT__rom1__DOT__inst
                                     , '#',1,(IData)(vlSelfRef.test__DOT__reset));
                    }
                }
            }
            if ((0x0000000000000030ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__1
                    if (vlSelfRef.test__DOT__reset) {
                        vlSelfRef.test__DOT__out = 0U;
                    } else if (vlSelfRef.test__DOT__enable) {
                        vlSelfRef.test__DOT__out = 
                            (0x0000003fU & ((IData)(vlSelfRef.test__DOT__select)
                                             ? (IData)(vlSelfRef.test__DOT__j)
                                             : ((IData)(1U) 
                                                + (IData)(vlSelfRef.test__DOT__in))));
                    }
                }
            }
            if ((0x0000000000000070ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _act_sequent__TOP__0
                    vlSelfRef.test__DOT__rom1__DOT__inst 
                        = (vlSelfRef.test__DOT__rom1__DOT__rom
                           [(0x0000003fU & ((IData)(vlSelfRef.test__DOT__out) 
                                            >> 2U))] 
                           & (- (IData)((1U & (~ (IData)(vlSelfRef.test__DOT__flush))))));
                }
            }
        }
        Vtest___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vtest___024root___eval(Vtest___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtest___024root___eval\n"); );
    Vtest__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vtest___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("test.v", 5, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VinactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VinactIterCount)))) {
                VL_FATAL_MT("test.v", 5, "", "DIDNOTCONVERGE: Inactive region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VinactIterCount = ((IData)(1U) 
                                           + vlSelfRef.__VinactIterCount);
            vlSelfRef.__VactIterCount = 0U;
            do {
                if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                    Vtest___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                    VL_FATAL_MT("test.v", 5, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
                }
                vlSelfRef.__VactIterCount = ((IData)(1U) 
                                             + vlSelfRef.__VactIterCount);
                vlSelfRef.__VactPhaseResult = Vtest___024root___eval_phase__act(vlSelf);
            } while (vlSelfRef.__VactPhaseResult);
            vlSelfRef.__VinactPhaseResult = Vtest___024root___eval_phase__inact(vlSelf);
        } while (vlSelfRef.__VinactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Vtest___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

#ifdef VL_DEBUG
void Vtest___024root___eval_debug_assertions(Vtest___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtest___024root___eval_debug_assertions\n"); );
    Vtest__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
