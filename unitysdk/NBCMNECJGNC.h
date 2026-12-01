#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NBCMNECJGNC_AEGBLHNMMGO_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define NBCMNECJGNC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1BB8AC70)
#define NBCMNECJGNC_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NBCMNECJGNC_FAJHCPONHFH_OFFSET UNITYSDK_OFFSET(0x79F990)
#define NBCMNECJGNC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NBCMNECJGNC_FMKNJIHGIJC_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define NBCMNECJGNC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NBCMNECJGNC_HNKAAKLBINC_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define NBCMNECJGNC_HOFNNCECBAL_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define NBCMNECJGNC_JIEBNOKOFMA_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define NBCMNECJGNC_KJJMBMJFKGA_OFFSET UNITYSDK_OFFSET(0x79B640)
#define NBCMNECJGNC_KOLCAGBEHHP_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define NBCMNECJGNC_PIKOIEFIDBH_OFFSET UNITYSDK_OFFSET(0x79B490)
#define NBCMNECJGNC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NBCMNECJGNC_TypeDefinitionIndex = 15843;

struct alignas(4) NBCMNECJGNC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBCMNECJGNC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NBCMNECJGNC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 KJJMBMJFKGA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBCMNECJGNC_KJJMBMJFKGA_OFFSET))(this);
	}

	::System::Int32 FAJHCPONHFH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBCMNECJGNC_FAJHCPONHFH_OFFSET))(this);
	}

	/*
	static ::NBCMNECJGNC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NBCMNECJGNC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NBCMNECJGNC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBCMNECJGNC_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 AEGBLHNMMGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBCMNECJGNC_AEGBLHNMMGO_OFFSET))(this);
	}

	::System::Int32 HNKAAKLBINC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBCMNECJGNC_HNKAAKLBINC_OFFSET))(this);
	}

	::System::Int32 PIKOIEFIDBH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBCMNECJGNC_PIKOIEFIDBH_OFFSET))(this);
	}

	/*
	::NBCMNECJGNC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NBCMNECJGNC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NBCMNECJGNC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* FMKNJIHGIJC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBCMNECJGNC_FMKNJIHGIJC_OFFSET))(this);
	}

	::System::String* KOLCAGBEHHP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBCMNECJGNC_KOLCAGBEHHP_OFFSET))(this);
	}

	::System::Int32 HOFNNCECBAL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBCMNECJGNC_HOFNNCECBAL_OFFSET))(this);
	}

	::System::Int32 JIEBNOKOFMA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBCMNECJGNC_JIEBNOKOFMA_OFFSET))(this);
	}
};
