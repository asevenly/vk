#ifndef A7_VK_BASE_H
#define A7_VK_BASE_H

#include <limits.h>

#if !defined( __LP64__ ) && !defined( _LP64 )
#error "a7::vk: playform requires to support LP64 data model"
#endif /* `LP64` data model */

#if CHAR_BIT != 8
#error "a7::vk: platform requires char bit size to be 8"
#endif

#define A7_VK_STATIC_ASSERT( check, msg ) \
typedef signed char A7VkStaticAssertMSG_##msg[check ? 1 : -1 ]

A7_VK_STATIC_ASSERT( sizeof( char ) == 1, size_of_char_not_1 );
A7_VK_STATIC_ASSERT( sizeof( short ) == 2, size_of_short_not_2 );
A7_VK_STATIC_ASSERT( sizeof( int ) == 4, size_of_int_not_4 );
A7_VK_STATIC_ASSERT( sizeof( long ) == 8, size_of_long_not_8 );
A7_VK_STATIC_ASSERT( sizeof( void * ) == 8, size_of_void_pointer_not_8 );

#define A7_VK_PREFUNC
#define A7_VK_FUNCSUF

#define A7_VK_FUNC( x ) A7_VK_PREFUNC x A7_VK_FUNCSUF

/* TODO */

#endif /* INCLUDE GUARD */
