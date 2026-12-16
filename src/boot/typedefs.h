// src/boot/typedefs.h
// SPDX-License-Identifier: GPL-2.0-only
// Copyright (C) 2026 Lucas Pedro

#pragma once
#include <stdint.h>
#include <stdbool.h>
#include <stddef.h>

typedef bool                BOOLEAN;
#define TRUE                true
#define FALSE               false

typedef int64_t             INTN;
typedef uint64_t            UINTN;

typedef int8_t              INT8;
typedef uint8_t             UINT8;
typedef int16_t             INT16;
typedef uint16_t            UINT16;
typedef int32_t             INT32;
typedef uint32_t            UINT32;
typedef int64_t             INT64;
typedef uint64_t            UINT64;
typedef __int128            INT128;
typedef unsigned __int128   UINT128;

typedef char                CHAR8;
typedef wchar_t             CHAR16;
_Static_assert(sizeof(wchar_t) == 2, "wchar_t must be 16-bit");

typedef void                VOID;

typedef UINTN               EFI_STATUS;
typedef VOID*               EFI_HANDLE;
typedef VOID*               EFI_EVENT;
typedef UINT64              EFI_LBA;

typedef struct __attribute__((aligned(8))) {
	uint32_t Data1;
	uint16_t Data2;
	uint16_t Data3;
	uint8_t  Data4[8];
} EFI_GUID;

#define IN
#define OUT
#define OPTIONAL
#define CONST const
#define EFIAPI __attribute__((ms_abi))

