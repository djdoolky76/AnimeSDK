#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GONCDJLPOHL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GONCDJLPOHL_CBDFIFAABPK_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define GONCDJLPOHL_CCHEBIMIBNL_OFFSET UNITYSDK_OFFSET(0x79B430)
#define GONCDJLPOHL_CLBGCHNECFO_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define GONCDJLPOHL_DCOANDPHGLL_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define GONCDJLPOHL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GONCDJLPOHL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GONCDJLPOHL_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define GONCDJLPOHL_MIBHCGBFIGH_OFFSET UNITYSDK_OFFSET(0x79B270)
#define GONCDJLPOHL_NACKEFJCHLB_OFFSET UNITYSDK_OFFSET(0x79B490)
#define GONCDJLPOHL_OFICJMAPIHH_OFFSET UNITYSDK_OFFSET(0x79B560)
#define GONCDJLPOHL_OOEEAAOMMJD_OFFSET UNITYSDK_OFFSET(0x79C250)
#define GONCDJLPOHL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GONCDJLPOHL_TypeDefinitionIndex = 12045;

struct alignas(4) GONCDJLPOHL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GONCDJLPOHL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GONCDJLPOHL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OOEEAAOMMJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GONCDJLPOHL_OOEEAAOMMJD_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GONCDJLPOHL_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 OFICJMAPIHH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GONCDJLPOHL_OFICJMAPIHH_OFFSET))(this);
	}

	::System::Boolean MIBHCGBFIGH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GONCDJLPOHL_MIBHCGBFIGH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 NACKEFJCHLB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GONCDJLPOHL_NACKEFJCHLB_OFFSET))(this);
	}

	/*
	::GONCDJLPOHL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GONCDJLPOHL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GONCDJLPOHL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GONCDJLPOHL_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::Int32 CCHEBIMIBNL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GONCDJLPOHL_CCHEBIMIBNL_OFFSET))(this);
	}

	::System::Boolean CBDFIFAABPK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GONCDJLPOHL_CBDFIFAABPK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 DCOANDPHGLL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GONCDJLPOHL_DCOANDPHGLL_OFFSET))(this);
	}

	::System::String* CLBGCHNECFO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GONCDJLPOHL_CLBGCHNECFO_OFFSET))(this);
	}
};
