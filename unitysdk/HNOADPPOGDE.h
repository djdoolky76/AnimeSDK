#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define HNOADPPOGDE_AGPNKHKJOBA_OFFSET UNITYSDK_OFFSET(0x79C250)
#define HNOADPPOGDE_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HNOADPPOGDE_CHANGFABCPG_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define HNOADPPOGDE_CHMANGDFJJP_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define HNOADPPOGDE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HNOADPPOGDE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HNOADPPOGDE_MMOHAJMDDBP_OFFSET UNITYSDK_OFFSET(0x79B490)
#define HNOADPPOGDE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HNOADPPOGDE_TypeDefinitionIndex = 14813;

struct alignas(4) HNOADPPOGDE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNOADPPOGDE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HNOADPPOGDE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::HNOADPPOGDE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HNOADPPOGDE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HNOADPPOGDE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 MMOHAJMDDBP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNOADPPOGDE_MMOHAJMDDBP_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNOADPPOGDE_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 CHANGFABCPG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNOADPPOGDE_CHANGFABCPG_OFFSET))(this);
	}

	::System::Int32 CHMANGDFJJP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNOADPPOGDE_CHMANGDFJJP_OFFSET))(this);
	}

	::System::Int32 AGPNKHKJOBA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNOADPPOGDE_AGPNKHKJOBA_OFFSET))(this);
	}
};
