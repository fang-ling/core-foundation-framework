/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  CoreFoundationAllocator.h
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

#ifndef CORE_FOUNDATION_ALLOCATOR_H
#define CORE_FOUNDATION_ALLOCATOR_H

#include <CFramework/CFramework.h>

#if C_TARGET_OS_APPLE

#include <CoreFoundation/CoreFoundation.h>

#endif

C_ASSUME_NONNULL_BEGIN

#if !C_TARGET_OS_APPLE

typedef const struct _CoreFoundationAllocator* __CoreFoundationAllocator;

#else

typedef CFAllocatorRef __CoreFoundationAllocator;

#endif

/**
 * An opaque type that allocates and deallocates memory.
 *
 * ``CoreFoundationAllocator`` is an opaque type that allocates and deallocates memory for you. You never have to allocate, reallocate, or deallocate memory directly for CoreFoundationFramework
 * objects—and rarely should you. You pass ``CoreFoundationAllocator`` objects into functions that create objects; these functions have "Create" embedded in their names, for example,
 * ``CoreFoundationStringCreateWithCString``. The creation functions use the allocators to allocate memory for the objects they create.
 *
 * ## Topics
 *
 * ### Predefined Allocators
 *
 * - ``kCoreFoundationAllocatorDefault``
 *
 * ### Managing Memory with an Allocator
 *
 * - ``CoreFoundationAllocatorAllocate``
 * - ``CoreFoundationAllocatorDeallocate``
 */
typedef __CoreFoundationAllocator CoreFoundationAllocator;

/**
 * A synonym for ``CFramework/NAUGHT-macro``.
 *
 * In general, you should use this allocator.
 */
extern const CoreFoundationAllocator kCoreFoundationAllocatorDefault;

void* __CoreFoundationAllocatorAllocate(CoreFoundationAllocator allocator, CInteger size, CUnsignedInteger hint);

/**
 * Allocates memory using the specified allocator.
 *
 * - Parameters:
 *   - allocator: The allocator to use to allocate the memory. Pass ``CFramework/NAUGHT-macro`` or ``kCoreFoundationAllocatorDefault`` to use the current default allocator.
 *   - size: The size of the memory to allocate.
 *   - hint: A bitfield containing flags that suggest how memory is to be allocated. 0 indicates no hints. No hints are currently defined, so only 0 should be passed for this value.
 *
 * - Returns: A pointer to the newly allocated memory.
 */
C_INLINE void* CoreFoundationAllocatorAllocate(CoreFoundationAllocator allocator, CInteger size, CUnsignedInteger hint) {
#if !C_TARGET_OS_APPLE
  return __CoreFoundationAllocatorAllocate(allocator, size, hint);
#else
  return CFAllocatorAllocate(allocator, size, hint);
#endif
}

void __CoreFoundationAllocatorDeallocate(CoreFoundationAllocator allocator, void* pointer);

/**
 * Deallocates a block of memory with a given allocator.
 *
 * If the allocator does not specify a `deallocate` callback function, the memory is not deallocated.
 *
 * > Important: You must use the same allocator to deallocate memory as was used to allocate it.
 *
 * - Parameters:
 *   - allocator: The allocator that was used to allocate the block of memory pointed to by `pointer`.
 *   - pointer: An untyped pointer to a block of memory to deallocate using `allocator`.
 */
C_INLINE void CoreFoundationAllocatorDeallocate(CoreFoundationAllocator allocator, void* pointer) {
#if !C_TARGET_OS_APPLE
  __CoreFoundationAllocatorDeallocate(allocator, pointer);
#else
  CFAllocatorDeallocate(allocator, pointer);
#endif
}

C_ASSUME_NONNULL_END

#endif
