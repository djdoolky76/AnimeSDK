#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KJHLBCLPPJO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16C53E40)
#define KJHLBCLPPJO_BBFIKFKFCME_OFFSET UNITYSDK_OFFSET(0x79F990)
#define KJHLBCLPPJO_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define KJHLBCLPPJO_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KJHLBCLPPJO_EINHPFJMCOC_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define KJHLBCLPPJO_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79B640)
#define KJHLBCLPPJO_FBHEPHIJJGK_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define KJHLBCLPPJO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KJHLBCLPPJO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KJHLBCLPPJO_GKPAGNBGFOP_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define KJHLBCLPPJO_JEPMOLBJPBN_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define KJHLBCLPPJO_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x79B490)
#define KJHLBCLPPJO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KJHLBCLPPJO_TypeDefinitionIndex = 16108;

struct alignas(4) KJHLBCLPPJO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJHLBCLPPJO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KJHLBCLPPJO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GKPAGNBGFOP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJHLBCLPPJO_GKPAGNBGFOP_OFFSET))(this);
	}

	::System::String* JEPMOLBJPBN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJHLBCLPPJO_JEPMOLBJPBN_OFFSET))(this);
	}

	::System::Int32 BBFIKFKFCME()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJHLBCLPPJO_BBFIKFKFCME_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJHLBCLPPJO_ELNBPOACCMK_OFFSET))(this);
	}

	/*
	static ::KJHLBCLPPJO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KJHLBCLPPJO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KJHLBCLPPJO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::KJHLBCLPPJO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KJHLBCLPPJO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KJHLBCLPPJO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* EINHPFJMCOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJHLBCLPPJO_EINHPFJMCOC_OFFSET))(this);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJHLBCLPPJO_BFNCIKBAHGH_OFFSET))(this);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJHLBCLPPJO_JONMICJOGHF_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJHLBCLPPJO_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 FBHEPHIJJGK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJHLBCLPPJO_FBHEPHIJJGK_OFFSET))(this);
	}
};
