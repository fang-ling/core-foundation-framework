/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  CoreFoundationByteOrderSwap4Bytes.h
 *  core-foundation-framework
 *
 *  Created by Fang Ling on 2026/12/19.
 *
 *  This source file is part of the CoreFoundationFramework open source project
 *
 *  Copyright (c) 2026 Fang Ling <fangling@fangl.ing>
 *  Licensed under Apache License v2.0
 *
 *  See LICENSE for license information
 *
 *  SPDX-License-Identifier: Apache-2.0
 *
 *===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*/

#ifndef CORE_FOUNDATION_BYTE_ORDER_SWAP_4_BYTES_H
#define CORE_FOUNDATION_BYTE_ORDER_SWAP_4_BYTES_H

#include <CFramework/CFramework.h>

#if C_TARGET_OS_APPLE

#include <CoreFoundation/CoreFoundation.h>

#endif

C_ASSUME_NONNULL_BEGIN

/**
 * Swaps the bytes of a 32-bit integer.
 *
 * - Parameter value: The integer whose bytes should be swapped.
 *
 * - Returns: The integer with its bytes swapped.
 */
C_INLINE CUnsignedInteger32 CoreFoundationByteOrderSwap4Bytes(CUnsignedInteger32 value) {
#if !C_TARGET_OS_APPLE
  return __builtin_bswap32(value);
#else
  return CFSwapInt32(value);
#endif
}

C_ASSUME_NONNULL_END

#endif
