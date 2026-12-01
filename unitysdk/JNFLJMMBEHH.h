#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JNFLJMMBEHH_BDJOAIBDILK_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define JNFLJMMBEHH_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JNFLJMMBEHH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JNFLJMMBEHH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JNFLJMMBEHH_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79B490)
#define JNFLJMMBEHH_IKLINEMPGOP_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define JNFLJMMBEHH_JDDDKBMGIBC_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define JNFLJMMBEHH_OPKMFCKLCMA_OFFSET UNITYSDK_OFFSET(0x79B640)
#define JNFLJMMBEHH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JNFLJMMBEHH_TypeDefinitionIndex = 11092;

struct alignas(4) JNFLJMMBEHH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNFLJMMBEHH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNFLJMMBEHH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::JNFLJMMBEHH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JNFLJMMBEHH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNFLJMMBEHH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* BDJOAIBDILK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNFLJMMBEHH_BDJOAIBDILK_OFFSET))(this);
	}

	::System::String* JDDDKBMGIBC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNFLJMMBEHH_JDDDKBMGIBC_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNFLJMMBEHH_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* IKLINEMPGOP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNFLJMMBEHH_IKLINEMPGOP_OFFSET))(this);
	}

	::System::Int32 OPKMFCKLCMA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNFLJMMBEHH_OPKMFCKLCMA_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNFLJMMBEHH_HMDEJPBEHFP_OFFSET))(this);
	}
};
