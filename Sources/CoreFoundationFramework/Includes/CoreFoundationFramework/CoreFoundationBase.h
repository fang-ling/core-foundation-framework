/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  CoreFoundationBase.h
 *  core-foundation-framework
 *
 *  Created by Fang Ling on 2026/10/31.
 *
 *  This source file is part of the CoreFoundationFramework open source project
 *
 *  Copyright (c) 2026-2027 Fang Ling <fangling@fangl.ing>
 *  Licensed under Apache License v2.0
 *
 *  See LICENSE for license information
 *
 *  SPDX-License-Identifier: Apache-2.0
 *
 *===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*/

#ifndef CORE_FOUNDATION_BASE_H
#define CORE_FOUNDATION_BASE_H

#include <CFramework/CFramework.h>

#if C_TARGET_OS_APPLE

#include <CoreFoundation/CoreFoundation.h>

#endif

C_ASSUME_NONNULL_BEGIN

#if !C_TARGET_OS_APPLE

#define CORE_FOUNDATION_IMPLICIT_BRIDGING_ENABLED
#define CORE_FOUNDATION_IMPLICIT_BRIDGING_DISABLED

#else

#define CORE_FOUNDATION_IMPLICIT_BRIDGING_ENABLED CF_IMPLICIT_BRIDGING_ENABLED
#define CORE_FOUNDATION_IMPLICIT_BRIDGING_DISABLED CF_IMPLICIT_BRIDGING_DISABLED

#endif

C_ASSUME_NONNULL_END

#endif
