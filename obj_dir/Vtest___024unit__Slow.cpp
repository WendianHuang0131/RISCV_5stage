// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtest.h for the primary calling header

#include "Vtest__pch.h"

void Vtest___024unit___ctor_var_reset(Vtest___024unit* vlSelf);

Vtest___024unit::Vtest___024unit() = default;
Vtest___024unit::~Vtest___024unit() = default;

void Vtest___024unit::ctor(Vtest__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
    Vtest___024unit___ctor_var_reset(this);
}

void Vtest___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vtest___024unit::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
