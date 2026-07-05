// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtest.h for the primary calling header

#ifndef VERILATED_VTEST___024ROOT_H_
#define VERILATED_VTEST___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class Vtest___024unit;


class Vtest__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtest___024root final {
  public:
    // CELLS
    Vtest___024unit* __PVT____024unit;

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ test__DOT__clk;
    CData/*0:0*/ test__DOT__enable;
    CData/*0:0*/ test__DOT__select;
    CData/*0:0*/ test__DOT__reset;
    CData/*0:0*/ test__DOT__flush;
    CData/*5:0*/ test__DOT__in;
    CData/*5:0*/ test__DOT__j;
    CData/*5:0*/ test__DOT__out;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VstlPhaseResult;
    CData/*0:0*/ __Vtrigprevexpr___TOP__test__DOT__clk__0;
    CData/*5:0*/ __Vtrigprevexpr___TOP__test__DOT__out__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__test__DOT__reset__0;
    CData/*0:0*/ __VactPhaseResult;
    CData/*0:0*/ __VinactPhaseResult;
    CData/*0:0*/ __VnbaPhaseResult;
    IData/*31:0*/ test__DOT__rom1__DOT__inst;
    IData/*31:0*/ __Vtrigprevexpr___TOP__test__DOT__rom1__DOT__inst__0;
    IData/*31:0*/ __VactIterCount;
    IData/*31:0*/ __VinactIterCount;
    IData/*31:0*/ __Vi;
    VlUnpacked<IData/*31:0*/, 64> test__DOT__rom1__DOT__rom;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    VlUnpacked<CData/*0:0*/, 3> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;

    // INTERNAL VARIABLES
    Vtest__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtest___024root(Vtest__Syms* symsp, const char* namep);
    ~Vtest___024root();
    VL_UNCOPYABLE(Vtest___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
