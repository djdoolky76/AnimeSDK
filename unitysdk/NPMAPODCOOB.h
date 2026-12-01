#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NPMAPODCOOB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NPMAPODCOOB_CEMOMOHKBGF_OFFSET UNITYSDK_OFFSET(0x79C250)
#define NPMAPODCOOB_DJKOPBLJDLE_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define NPMAPODCOOB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NPMAPODCOOB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NPMAPODCOOB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NPMAPODCOOB_TypeDefinitionIndex = 10177;

struct alignas(4) NPMAPODCOOB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMAPODCOOB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NPMAPODCOOB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMAPODCOOB_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 CEMOMOHKBGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMAPODCOOB_CEMOMOHKBGF_OFFSET))(this);
	}

	::System::String* DJKOPBLJDLE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMAPODCOOB_DJKOPBLJDLE_OFFSET))(this);
	}

	/*
	::NPMAPODCOOB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NPMAPODCOOB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NPMAPODCOOB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
