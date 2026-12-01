#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define OIKMHEOHOJJ_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OIKMHEOHOJJ_CEMOMOHKBGF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define OIKMHEOHOJJ_DELLOLDACFK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define OIKMHEOHOJJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OIKMHEOHOJJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OIKMHEOHOJJ_ICEABOBDOHD_OFFSET UNITYSDK_OFFSET(0x79B490)
#define OIKMHEOHOJJ_LIEKLGAIMJL_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define OIKMHEOHOJJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OIKMHEOHOJJ_TypeDefinitionIndex = 12506;

struct alignas(4) OIKMHEOHOJJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIKMHEOHOJJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OIKMHEOHOJJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 LIEKLGAIMJL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OIKMHEOHOJJ_LIEKLGAIMJL_OFFSET))(this);
	}

	::System::Int32 ICEABOBDOHD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OIKMHEOHOJJ_ICEABOBDOHD_OFFSET))(this);
	}

	::System::Int32 DELLOLDACFK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OIKMHEOHOJJ_DELLOLDACFK_OFFSET))(this);
	}

	/*
	::OIKMHEOHOJJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OIKMHEOHOJJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OIKMHEOHOJJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OIKMHEOHOJJ_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 CEMOMOHKBGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OIKMHEOHOJJ_CEMOMOHKBGF_OFFSET))(this);
	}
};
