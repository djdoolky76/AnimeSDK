#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define CIJGBOFHEDK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CIJGBOFHEDK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CIJGBOFHEDK_KBLLEAIPMED_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CIJGBOFHEDK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CIJGBOFHEDK_TypeDefinitionIndex = 12385;

struct alignas(4) CIJGBOFHEDK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIJGBOFHEDK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIJGBOFHEDK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::CIJGBOFHEDK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CIJGBOFHEDK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIJGBOFHEDK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 KBLLEAIPMED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIJGBOFHEDK_KBLLEAIPMED_OFFSET))(this);
	}
};
