set( CMAKE_C_STANDARD 90 )
set( CMAKE_C_STANDARD_REQUIRED ON )
set( CMAKE_C_EXTENSIONS OFF )

add_library( ${A7_LIB} )
target_sources( ${A7_LIB} PRIVATE vk.c )

target_compile_options( ${A7_LIB} PRIVATE -pedantic-errors -Wall -Wextra )

# Apache License 2.0
# NO WARRANTY OF ANY KIND see <http://www.apache.org/licenses/LICENSE-2.0>
# SPDX-License-Identifier: Apache-2.0
# lib: `vk` C90 Vulkan Headers
# Ⓒ Copyright (c) 2026 Oleg'Ease'Kharchuk ᦒ
