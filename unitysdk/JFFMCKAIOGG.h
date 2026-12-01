#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define JFFMCKAIOGG_AKENPCNDJCB_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JFFMCKAIOGG_BFNCNIJCEMC_OFFSET UNITYSDK_OFFSET(0x79B640)
#define JFFMCKAIOGG_CAEFKGMKKFE_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define JFFMCKAIOGG_DGONHLKBDPL_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define JFFMCKAIOGG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JFFMCKAIOGG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JFFMCKAIOGG_IAFANANHKHO_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define JFFMCKAIOGG_JOCJILHJBGK_OFFSET UNITYSDK_OFFSET(0x79B490)
#define JFFMCKAIOGG_JPDHJLKGOCH_OFFSET UNITYSDK_OFFSET(0x79F990)
#define JFFMCKAIOGG_NONCOCBDACJ_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define JFFMCKAIOGG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JFFMCKAIOGG_TypeDefinitionIndex = 14978;

struct alignas(4) JFFMCKAIOGG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFMCKAIOGG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JFFMCKAIOGG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BFNCNIJCEMC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFMCKAIOGG_BFNCNIJCEMC_OFFSET))(this);
	}

	::System::Int32 CAEFKGMKKFE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFMCKAIOGG_CAEFKGMKKFE_OFFSET))(this);
	}

	::System::Int32 NONCOCBDACJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFMCKAIOGG_NONCOCBDACJ_OFFSET))(this);
	}

	::System::Int32 DGONHLKBDPL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFMCKAIOGG_DGONHLKBDPL_OFFSET))(this);
	}

	::System::Int32 AKENPCNDJCB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFMCKAIOGG_AKENPCNDJCB_OFFSET))(this);
	}

	::System::Int32 IAFANANHKHO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFMCKAIOGG_IAFANANHKHO_OFFSET))(this);
	}

	/*
	::JFFMCKAIOGG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JFFMCKAIOGG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JFFMCKAIOGG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 JPDHJLKGOCH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFMCKAIOGG_JPDHJLKGOCH_OFFSET))(this);
	}

	::System::Int32 JOCJILHJBGK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFMCKAIOGG_JOCJILHJBGK_OFFSET))(this);
	}
};
