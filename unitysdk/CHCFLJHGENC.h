#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define CHCFLJHGENC_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CHCFLJHGENC_CJCOONKABIP_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define CHCFLJHGENC_EOOBIBEINDM_OFFSET UNITYSDK_OFFSET(0x79B640)
#define CHCFLJHGENC_FBPEJANKBNH_OFFSET UNITYSDK_OFFSET(0x79B490)
#define CHCFLJHGENC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CHCFLJHGENC_GCCELJDBPKM_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define CHCFLJHGENC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CHCFLJHGENC_IELGKNBLKNM_OFFSET UNITYSDK_OFFSET(0x79C250)
#define CHCFLJHGENC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CHCFLJHGENC_TypeDefinitionIndex = 15155;

struct alignas(4) CHCFLJHGENC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHCFLJHGENC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CHCFLJHGENC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GCCELJDBPKM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHCFLJHGENC_GCCELJDBPKM_OFFSET))(this);
	}

	::System::Int32 IELGKNBLKNM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHCFLJHGENC_IELGKNBLKNM_OFFSET))(this);
	}

	/*
	::CHCFLJHGENC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CHCFLJHGENC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CHCFLJHGENC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 CJCOONKABIP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHCFLJHGENC_CJCOONKABIP_OFFSET))(this);
	}

	::System::Int32 FBPEJANKBNH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHCFLJHGENC_FBPEJANKBNH_OFFSET))(this);
	}

	::System::Int32 EOOBIBEINDM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHCFLJHGENC_EOOBIBEINDM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHCFLJHGENC_BHPEICEOEGE_OFFSET))(this);
	}
};
