#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KCHBFINEIHP_BGDFMBGPEDA_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define KCHBFINEIHP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KCHBFINEIHP_ECACLOLDFCN_OFFSET UNITYSDK_OFFSET(0x79F390)
#define KCHBFINEIHP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KCHBFINEIHP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KCHBFINEIHP_HCDIAFHAFMM_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define KCHBFINEIHP_NICLHILJJJF_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define KCHBFINEIHP_OFECKCCAHIO_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define KCHBFINEIHP_PFMBKNKLMDE_OFFSET UNITYSDK_OFFSET(0x79B490)
#define KCHBFINEIHP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KCHBFINEIHP_TypeDefinitionIndex = 9866;

struct alignas(4) KCHBFINEIHP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCHBFINEIHP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KCHBFINEIHP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* HCDIAFHAFMM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCHBFINEIHP_HCDIAFHAFMM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCHBFINEIHP_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 PFMBKNKLMDE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCHBFINEIHP_PFMBKNKLMDE_OFFSET))(this);
	}

	::System::String* NICLHILJJJF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCHBFINEIHP_NICLHILJJJF_OFFSET))(this);
	}

	::System::Int32 BGDFMBGPEDA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCHBFINEIHP_BGDFMBGPEDA_OFFSET))(this);
	}

	/*
	::KCHBFINEIHP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KCHBFINEIHP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KCHBFINEIHP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* ECACLOLDFCN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCHBFINEIHP_ECACLOLDFCN_OFFSET))(this);
	}

	::System::String* OFECKCCAHIO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCHBFINEIHP_OFECKCCAHIO_OFFSET))(this);
	}
};
