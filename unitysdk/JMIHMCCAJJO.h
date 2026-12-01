#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define JMIHMCCAJJO_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JMIHMCCAJJO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JMIHMCCAJJO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JMIHMCCAJJO_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79B640)
#define JMIHMCCAJJO_MOGHOMGBNFN_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define JMIHMCCAJJO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JMIHMCCAJJO_TypeDefinitionIndex = 13160;

struct alignas(4) JMIHMCCAJJO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMIHMCCAJJO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JMIHMCCAJJO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMIHMCCAJJO_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMIHMCCAJJO_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::Int32 MOGHOMGBNFN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMIHMCCAJJO_MOGHOMGBNFN_OFFSET))(this);
	}

	/*
	::JMIHMCCAJJO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JMIHMCCAJJO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JMIHMCCAJJO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
