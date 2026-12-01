#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PFHGNGKELGN_BJPJOPPJOKE_OFFSET UNITYSDK_OFFSET(0x7A8F10)
#define PFHGNGKELGN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PFHGNGKELGN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PFHGNGKELGN_PHBGMEMPGLG_OFFSET UNITYSDK_OFFSET(0x7A73E0)
#define PFHGNGKELGN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PFHGNGKELGN_TypeDefinitionIndex = 15331;

struct alignas(4) PFHGNGKELGN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFHGNGKELGN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PFHGNGKELGN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PFHGNGKELGN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PFHGNGKELGN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PFHGNGKELGN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* BJPJOPPJOKE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFHGNGKELGN_BJPJOPPJOKE_OFFSET))(this);
	}

	::System::Boolean PHBGMEMPGLG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PFHGNGKELGN_PHBGMEMPGLG_OFFSET))(this);
	}
};
