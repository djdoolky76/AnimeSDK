#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define AHCDPABBMOG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AHCDPABBMOG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AHCDPABBMOG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AHCDPABBMOG_LLPLDCMFJIF_OFFSET UNITYSDK_OFFSET(0x79B490)
#define AHCDPABBMOG_NBAMLHKOEKA_OFFSET UNITYSDK_OFFSET(0x79B560)
#define AHCDPABBMOG_PBHBEJGLDAI_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define AHCDPABBMOG_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x79B640)
#define AHCDPABBMOG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AHCDPABBMOG_TypeDefinitionIndex = 17726;

struct alignas(4) AHCDPABBMOG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHCDPABBMOG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHCDPABBMOG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHCDPABBMOG_PBNLNLFPBHJ_OFFSET))(this);
	}

	/*
	::AHCDPABBMOG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AHCDPABBMOG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHCDPABBMOG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHCDPABBMOG_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 NBAMLHKOEKA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHCDPABBMOG_NBAMLHKOEKA_OFFSET))(this);
	}

	::System::Boolean PBHBEJGLDAI(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + AHCDPABBMOG_PBHBEJGLDAI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 LLPLDCMFJIF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHCDPABBMOG_LLPLDCMFJIF_OFFSET))(this);
	}
};
