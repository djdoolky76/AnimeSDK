#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MMAAGJCBJGF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MMAAGJCBJGF_CEPNEJDPHOP_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define MMAAGJCBJGF_DIGJNPILPGD_OFFSET UNITYSDK_OFFSET(0x79B490)
#define MMAAGJCBJGF_FHKLGJPMGEP_OFFSET UNITYSDK_OFFSET(0x79F390)
#define MMAAGJCBJGF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MMAAGJCBJGF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MMAAGJCBJGF_GKJDFDILOGH_OFFSET UNITYSDK_OFFSET(0x79C250)
#define MMAAGJCBJGF_JCPPAIEEIGJ_OFFSET UNITYSDK_OFFSET(0x79F990)
#define MMAAGJCBJGF_OIBOEGJHLCG_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define MMAAGJCBJGF_POMLDAJNLNB_OFFSET UNITYSDK_OFFSET(0x79A3B0)
#define MMAAGJCBJGF_PPJIHAIOBPH_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define MMAAGJCBJGF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MMAAGJCBJGF_TypeDefinitionIndex = 17996;

struct alignas(4) MMAAGJCBJGF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMAAGJCBJGF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MMAAGJCBJGF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean POMLDAJNLNB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MMAAGJCBJGF_POMLDAJNLNB_OFFSET))(this);
	}

	/*
	::MMAAGJCBJGF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MMAAGJCBJGF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MMAAGJCBJGF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMAAGJCBJGF_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* CEPNEJDPHOP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMAAGJCBJGF_CEPNEJDPHOP_OFFSET))(this);
	}

	::System::String* PPJIHAIOBPH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMAAGJCBJGF_PPJIHAIOBPH_OFFSET))(this);
	}

	::System::Int32 GKJDFDILOGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMAAGJCBJGF_GKJDFDILOGH_OFFSET))(this);
	}

	::System::String* FHKLGJPMGEP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMAAGJCBJGF_FHKLGJPMGEP_OFFSET))(this);
	}

	::System::String* OIBOEGJHLCG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMAAGJCBJGF_OIBOEGJHLCG_OFFSET))(this);
	}

	::System::Int32 JCPPAIEEIGJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMAAGJCBJGF_JCPPAIEEIGJ_OFFSET))(this);
	}

	::System::Int32 DIGJNPILPGD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMAAGJCBJGF_DIGJNPILPGD_OFFSET))(this);
	}
};
