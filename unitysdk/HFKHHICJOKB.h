#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HFKHHICJOKB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HFKHHICJOKB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HFKHHICJOKB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HFKHHICJOKB_JJMALLMIOKE_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define HFKHHICJOKB_JNMNEFIEEOA_OFFSET UNITYSDK_OFFSET(0x7A7F40)
#define HFKHHICJOKB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HFKHHICJOKB_TypeDefinitionIndex = 12369;

struct alignas(4) HFKHHICJOKB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFKHHICJOKB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HFKHHICJOKB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* JJMALLMIOKE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFKHHICJOKB_JJMALLMIOKE_OFFSET))(this);
	}

	/*
	::HFKHHICJOKB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HFKHHICJOKB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HFKHHICJOKB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFKHHICJOKB_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Single JNMNEFIEEOA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HFKHHICJOKB_JNMNEFIEEOA_OFFSET))(this);
	}
};
