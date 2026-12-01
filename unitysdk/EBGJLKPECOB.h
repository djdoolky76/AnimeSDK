#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EBGJLKPECOB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EBGJLKPECOB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EBGJLKPECOB_GMINBJJONLA_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define EBGJLKPECOB_JLMHFAHOINE_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define EBGJLKPECOB_NDNKPNEMBON_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EBGJLKPECOB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EBGJLKPECOB_TypeDefinitionIndex = 15831;

struct alignas(4) EBGJLKPECOB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBGJLKPECOB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EBGJLKPECOB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* GMINBJJONLA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBGJLKPECOB_GMINBJJONLA_OFFSET))(this);
	}

	::System::Int32 NDNKPNEMBON()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBGJLKPECOB_NDNKPNEMBON_OFFSET))(this);
	}

	::System::String* JLMHFAHOINE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBGJLKPECOB_JLMHFAHOINE_OFFSET))(this);
	}

	/*
	::EBGJLKPECOB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EBGJLKPECOB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EBGJLKPECOB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
