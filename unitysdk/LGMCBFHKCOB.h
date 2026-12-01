#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define LGMCBFHKCOB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LGMCBFHKCOB_EGMIJKDOGOE_OFFSET UNITYSDK_OFFSET(0x79C250)
#define LGMCBFHKCOB_FBAEJFLOIJB_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define LGMCBFHKCOB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LGMCBFHKCOB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LGMCBFHKCOB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LGMCBFHKCOB_TypeDefinitionIndex = 9281;

struct alignas(4) LGMCBFHKCOB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGMCBFHKCOB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LGMCBFHKCOB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 FBAEJFLOIJB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGMCBFHKCOB_FBAEJFLOIJB_OFFSET))(this);
	}

	::System::Int32 EGMIJKDOGOE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGMCBFHKCOB_EGMIJKDOGOE_OFFSET))(this);
	}

	/*
	::LGMCBFHKCOB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LGMCBFHKCOB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LGMCBFHKCOB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGMCBFHKCOB_BHPEICEOEGE_OFFSET))(this);
	}
};
