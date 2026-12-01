#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EBKBFFELFOE_ABOCEGHAKGG_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define EBKBFFELFOE_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EBKBFFELFOE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1529AC90)
#define EBKBFFELFOE_BIJBMIJFLKE_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define EBKBFFELFOE_BIOEMOGFIIN_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define EBKBFFELFOE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EBKBFFELFOE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EBKBFFELFOE_JEIINLBMOIH_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define EBKBFFELFOE_KBNGBBMHNDO_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define EBKBFFELFOE_LCJHDLGABJN_OFFSET UNITYSDK_OFFSET(0x79F390)
#define EBKBFFELFOE_NBOBKBCLICJ_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define EBKBFFELFOE_OOEEAAOMMJD_OFFSET UNITYSDK_OFFSET(0x79C250)
#define EBKBFFELFOE_PPPKCIFDNKF_OFFSET UNITYSDK_OFFSET(0x79F910)
#define EBKBFFELFOE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EBKBFFELFOE_TypeDefinitionIndex = 15207;

struct alignas(4) EBKBFFELFOE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBKBFFELFOE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EBKBFFELFOE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::EBKBFFELFOE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EBKBFFELFOE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EBKBFFELFOE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BIJBMIJFLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBKBFFELFOE_BIJBMIJFLKE_OFFSET))(this);
	}

	::System::Int32 NBOBKBCLICJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBKBFFELFOE_NBOBKBCLICJ_OFFSET))(this);
	}

	::System::String* JEIINLBMOIH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBKBFFELFOE_JEIINLBMOIH_OFFSET))(this);
	}

	::System::String* KBNGBBMHNDO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBKBFFELFOE_KBNGBBMHNDO_OFFSET))(this);
	}

	/*
	static ::EBKBFFELFOE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EBKBFFELFOE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EBKBFFELFOE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* BIOEMOGFIIN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBKBFFELFOE_BIOEMOGFIIN_OFFSET))(this);
	}

	::System::String* LCJHDLGABJN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBKBFFELFOE_LCJHDLGABJN_OFFSET))(this);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBKBFFELFOE_AFFDDFIPBMK_OFFSET))(this);
	}

	::System::String* PPPKCIFDNKF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBKBFFELFOE_PPPKCIFDNKF_OFFSET))(this);
	}

	::System::Int32 OOEEAAOMMJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBKBFFELFOE_OOEEAAOMMJD_OFFSET))(this);
	}

	::System::String* ABOCEGHAKGG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBKBFFELFOE_ABOCEGHAKGG_OFFSET))(this);
	}
};
