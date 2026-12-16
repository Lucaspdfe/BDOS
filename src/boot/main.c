// src/boot/main.c
// SPDX-License-Identifier: GPL-2.0-only
// Copyright (C) 2026 Lucas Pedro

#include "typedefs.h"
#include "sys_table.h"
#include <stdbool.h>

EFI_STATUS EFIAPI efi_main(
IN EFI_HANDLE ImageHandle,
IN EFI_SYSTEM_TABLE *SystemTable) {
    (void)ImageHandle;
    SystemTable->ConOut->ClearScreen(SystemTable->ConOut);
    SystemTable->ConOut->EnableCursor(SystemTable->ConOut, true);
    SystemTable->ConOut->OutputString(SystemTable->ConOut, L"Hello, world!");

    for(;;);

    return 0;
};

