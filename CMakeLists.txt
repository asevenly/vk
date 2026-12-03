cmake_minimum_required( VERSION 3.14...3.27 )
project( vk VERSION 0.0.0 LANGUAGES C )

set( A7_LIB a7__${PROJECT_NAME} )

add_subdirectory( source )
add_library( a7::${PROJECT_NAME} ALIAS ${A7_LIB} )
target_include_directories( ${A7_LIB} PUBLIC include )

# Apache License 2.0
# NO WARRANTY OF ANY KIND see <http://www.apache.org/licenses/LICENSE-2.0>
# SPDX-License-Identifier: Apache-2.0
# lib: `vk` C90 Vulkan Headers
# Ⓒ Copyright (c) 2026 Oleg'Ease'Kharchuk ᦒ
