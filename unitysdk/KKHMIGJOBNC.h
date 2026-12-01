#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define KKHMIGJOBNC_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KKHMIGJOBNC_DJCHOIFCCBK_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define KKHMIGJOBNC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KKHMIGJOBNC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KKHMIGJOBNC_HLKGKBPEPDL_OFFSET UNITYSDK_OFFSET(0x79B640)
#define KKHMIGJOBNC_PFIOBMICDAB_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define KKHMIGJOBNC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KKHMIGJOBNC_TypeDefinitionIndex = 13929;

struct alignas(4) KKHMIGJOBNC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKHMIGJOBNC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KKHMIGJOBNC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKHMIGJOBNC_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 PFIOBMICDAB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKHMIGJOBNC_PFIOBMICDAB_OFFSET))(this);
	}

	::System::Int32 HLKGKBPEPDL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKHMIGJOBNC_HLKGKBPEPDL_OFFSET))(this);
	}

	::System::Int32 DJCHOIFCCBK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKHMIGJOBNC_DJCHOIFCCBK_OFFSET))(this);
	}

	/*
	::KKHMIGJOBNC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KKHMIGJOBNC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KKHMIGJOBNC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
