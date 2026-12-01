#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define LDJHAJKBLNG_DHIODLGJIHB_OFFSET UNITYSDK_OFFSET(0x79C250)
#define LDJHAJKBLNG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LDJHAJKBLNG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LDJHAJKBLNG_JPKDFAAOLGL_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LDJHAJKBLNG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LDJHAJKBLNG_TypeDefinitionIndex = 17862;

struct alignas(4) LDJHAJKBLNG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJHAJKBLNG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LDJHAJKBLNG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::LDJHAJKBLNG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LDJHAJKBLNG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LDJHAJKBLNG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 JPKDFAAOLGL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJHAJKBLNG_JPKDFAAOLGL_OFFSET))(this);
	}

	::System::Int32 DHIODLGJIHB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJHAJKBLNG_DHIODLGJIHB_OFFSET))(this);
	}
};
