#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LEFOMHDHNKN_BJPJOPPJOKE_OFFSET UNITYSDK_OFFSET(0x7A8F10)
#define LEFOMHDHNKN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LEFOMHDHNKN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LEFOMHDHNKN_PHBGMEMPGLG_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define LEFOMHDHNKN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LEFOMHDHNKN_TypeDefinitionIndex = 10084;

struct alignas(4) LEFOMHDHNKN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEFOMHDHNKN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LEFOMHDHNKN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 PHBGMEMPGLG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEFOMHDHNKN_PHBGMEMPGLG_OFFSET))(this);
	}

	::System::String* BJPJOPPJOKE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEFOMHDHNKN_BJPJOPPJOKE_OFFSET))(this);
	}

	/*
	::LEFOMHDHNKN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LEFOMHDHNKN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LEFOMHDHNKN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
