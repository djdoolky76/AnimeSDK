#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define GGBOLCKOGNC_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GGBOLCKOGNC_CIMMMLEDMAE_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define GGBOLCKOGNC_CJDAAJJFCBL_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define GGBOLCKOGNC_ECKBIDBICOK_OFFSET UNITYSDK_OFFSET(0x7A2160)
#define GGBOLCKOGNC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GGBOLCKOGNC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GGBOLCKOGNC_GKPIFFPNKJF_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define GGBOLCKOGNC_IDKNFPBMHFE_OFFSET UNITYSDK_OFFSET(0x79B490)
#define GGBOLCKOGNC_JEDKENKPJBE_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define GGBOLCKOGNC_LLGOEEJMIOF_OFFSET UNITYSDK_OFFSET(0x79B640)
#define GGBOLCKOGNC_ODJBJHMHHKP_OFFSET UNITYSDK_OFFSET(0x7A96D0)
#define GGBOLCKOGNC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GGBOLCKOGNC_TypeDefinitionIndex = 13309;

struct alignas(4) GGBOLCKOGNC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGBOLCKOGNC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GGBOLCKOGNC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::GGBOLCKOGNC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GGBOLCKOGNC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GGBOLCKOGNC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean ODJBJHMHHKP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GGBOLCKOGNC_ODJBJHMHHKP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ECKBIDBICOK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGBOLCKOGNC_ECKBIDBICOK_OFFSET))(this);
	}

	::System::Int32 IDKNFPBMHFE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGBOLCKOGNC_IDKNFPBMHFE_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGBOLCKOGNC_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 LLGOEEJMIOF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGBOLCKOGNC_LLGOEEJMIOF_OFFSET))(this);
	}

	::System::Int32 CJDAAJJFCBL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGBOLCKOGNC_CJDAAJJFCBL_OFFSET))(this);
	}

	::System::Int32 GKPIFFPNKJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGBOLCKOGNC_GKPIFFPNKJF_OFFSET))(this);
	}

	::System::Int32 JEDKENKPJBE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGBOLCKOGNC_JEDKENKPJBE_OFFSET))(this);
	}

	::System::Int32 CIMMMLEDMAE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGBOLCKOGNC_CIMMMLEDMAE_OFFSET))(this);
	}
};
