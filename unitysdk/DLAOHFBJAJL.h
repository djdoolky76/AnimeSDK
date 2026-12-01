#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DLAOHFBJAJL_BMEHLGBFNHO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DLAOHFBJAJL_EHEBDOFGOEC_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define DLAOHFBJAJL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DLAOHFBJAJL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DLAOHFBJAJL_NNPONMBGDCC_OFFSET UNITYSDK_OFFSET(0x7D2D50)
#define DLAOHFBJAJL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DLAOHFBJAJL_TypeDefinitionIndex = 16389;

struct alignas(4) DLAOHFBJAJL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAOHFBJAJL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLAOHFBJAJL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::UInt64 NNPONMBGDCC()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAOHFBJAJL_NNPONMBGDCC_OFFSET))(this);
	}

	::System::String* EHEBDOFGOEC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAOHFBJAJL_EHEBDOFGOEC_OFFSET))(this);
	}

	/*
	::DLAOHFBJAJL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DLAOHFBJAJL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLAOHFBJAJL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BMEHLGBFNHO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAOHFBJAJL_BMEHLGBFNHO_OFFSET))(this);
	}
};
