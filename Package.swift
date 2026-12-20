// swift-tools-version: 6.3

//===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===//
//
//  Package.swift
//  core-foundation-framework
//
//  Created by Fang Ling on 2026/4/25.
//
//  This source file is part of the CoreFoundationFramework open source project
//
//  Copyright (c) 2026 Fang Ling <fangling@fangl.ing>
//  Licensed under Apache License v2.0
//
//  See LICENSE for license information
//
//  SPDX-License-Identifier: Apache-2.0
//
//===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===//

import PackageDescription

let package = Package(
  name: "core-foundation-framework",
  products: [
    .library(name: "CoreFoundationFramework", targets: ["CoreFoundationFramework"])
  ],
  dependencies: [
    .package(path: "../c-framework")
  ],
  targets: [
    .target(
      name: "CoreFoundationFramework",
      dependencies: [
        .product(name: "CFramework", package: "c-framework")
      ],
      publicHeadersPath: "Includes",
      cSettings: [
        .headerSearchPath("InternalIncludes")
      ]
    )
  ],
  cLanguageStandard: .c89
)
