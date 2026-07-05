// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtest.h for the primary calling header

#include "Vtest__pch.h"

VL_ATTR_COLD void Vtest___024unit___ctor_var_reset(Vtest___024unit* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vtest___024unit___ctor_var_reset\n"); );
    Vtest__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->__VmonitorNum = 0;
    vlSelf->__VmonitorOff = 0;
}
