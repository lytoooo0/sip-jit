#pragma once

#define REX_W 0x48

#define MOD_REG_REG 0xC0

// Reg field
#define RE_RSI 0x30
#define RE_RDI 0x38

// R/M field
#define RM_RAX 0x00
#define RM_RSI 0x06
#define RM_RDI 0x07

// Opcode
#define OP_ADD 0x01
#define OP_SUB 0x29
#define OP_MOV 0x89
#define OP_RET 0xC3

#define ADD_RDI_RSI REX_W, OP_ADD, (MOD_REG_REG | RE_RSI | RM_RDI)
#define MOV_RAX_RDI REX_W, OP_MOV, (MOD_REG_REG | RE_RDI | RM_RAX)

#define ADD_OPERATION ADD_RDI_RSI, MOV_RAX_RDI, OP_RET
