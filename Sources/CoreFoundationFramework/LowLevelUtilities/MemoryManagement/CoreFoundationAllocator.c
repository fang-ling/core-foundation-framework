/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  CoreFoundationAllocator.c
 *  core-foundation-framework
 *
 *  Created by Fang Ling on 2026/12/26.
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

#include "CoreFoundationFramework/LowLevelUtilities/MemoryManagement/CoreFoundationAllocator.h"

C_ASSUME_NONNULL_BEGIN

struct _CoreFoundationAllocator {};

const CoreFoundationAllocator kCoreFoundationAllocatorDefault = NAUGHT;

void* __CoreFoundationAllocatorAllocate(CoreFoundationAllocator allocator, CInteger size, CUnsignedInteger hint) {
#if !C_TARGET_OS_APPLE
  return CMemoryAllocate(size, sizeof(CInteger8));
#else
  return CoreFoundationAllocatorAllocate(allocator, size, hint);
#endif
}

void __CoreFoundationAllocatorDeallocate(CoreFoundationAllocator allocator, void* pointer) {
#if !C_TARGET_OS_APPLE
  return CMemoryDeallocate(pointer);
#else
  return CoreFoundationAllocatorDeallocate(allocator, pointer);
#endif
}

C_ASSUME_NONNULL_END
