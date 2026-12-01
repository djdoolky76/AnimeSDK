#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JNMDHJMHINL_AEFDHFPOOIJ_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define JNMDHJMHINL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1824EE70)
#define JNMDHJMHINL_AOBJHPKMCIB_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JNMDHJMHINL_BCPCGIEKEJP_OFFSET UNITYSDK_OFFSET(0x79B490)
#define JNMDHJMHINL_BNADMEEFIFF_OFFSET UNITYSDK_OFFSET(0x812960)
#define JNMDHJMHINL_DDLHFIDHGPG_OFFSET UNITYSDK_OFFSET(0x822C70)
#define JNMDHJMHINL_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define JNMDHJMHINL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JNMDHJMHINL_FPGKPPHNMLI_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define JNMDHJMHINL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JNMDHJMHINL_JDAAFAIOEJH_OFFSET UNITYSDK_OFFSET(0x7A0500)
#define JNMDHJMHINL_JDBKHANEBKH_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define JNMDHJMHINL_JGLLANHJHLN_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define JNMDHJMHINL_KKLLPMMFJGG_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define JNMDHJMHINL_LBDLCKKMPDH_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define JNMDHJMHINL_LDDPHJMHCKE_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define JNMDHJMHINL_LFDOGEGBIIG_OFFSET UNITYSDK_OFFSET(0x79F730)
#define JNMDHJMHINL_LPNIOJMIANA_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define JNMDHJMHINL_MBDJEGKABAO_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define JNMDHJMHINL_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x7A8CA0)
#define JNMDHJMHINL_OPJOKONFKMO_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define JNMDHJMHINL_PDFBBBKDHHF_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define JNMDHJMHINL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JNMDHJMHINL_TypeDefinitionIndex = 13683;

struct alignas(4) JNMDHJMHINL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNMDHJMHINL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNMDHJMHINL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean BNADMEEFIFF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JNMDHJMHINL_BNADMEEFIFF_OFFSET))(this);
	}

	::System::Int32 JDBKHANEBKH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNMDHJMHINL_JDBKHANEBKH_OFFSET))(this);
	}

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNMDHJMHINL_OOKEEBOKIJF_OFFSET))(this);
	}

	::System::String* KKLLPMMFJGG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNMDHJMHINL_KKLLPMMFJGG_OFFSET))(this);
	}

	::System::Int32 BCPCGIEKEJP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNMDHJMHINL_BCPCGIEKEJP_OFFSET))(this);
	}

	::System::Boolean DDLHFIDHGPG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JNMDHJMHINL_DDLHFIDHGPG_OFFSET))(this);
	}

	::System::Int32 AOBJHPKMCIB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNMDHJMHINL_AOBJHPKMCIB_OFFSET))(this);
	}

	/*
	::JNMDHJMHINL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JNMDHJMHINL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNMDHJMHINL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* LBDLCKKMPDH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNMDHJMHINL_LBDLCKKMPDH_OFFSET))(this);
	}

	::System::String* OPJOKONFKMO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNMDHJMHINL_OPJOKONFKMO_OFFSET))(this);
	}

	::System::Int32 MBDJEGKABAO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNMDHJMHINL_MBDJEGKABAO_OFFSET))(this);
	}

	::System::Int32 LFDOGEGBIIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNMDHJMHINL_LFDOGEGBIIG_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNMDHJMHINL_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Int32 FPGKPPHNMLI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNMDHJMHINL_FPGKPPHNMLI_OFFSET))(this);
	}

	::System::Boolean LDDPHJMHCKE(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JNMDHJMHINL_LDDPHJMHCKE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 AEFDHFPOOIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNMDHJMHINL_AEFDHFPOOIJ_OFFSET))(this);
	}

	::System::String* LPNIOJMIANA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNMDHJMHINL_LPNIOJMIANA_OFFSET))(this);
	}

	::System::Int32 PDFBBBKDHHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNMDHJMHINL_PDFBBBKDHHF_OFFSET))(this);
	}

	::System::Int32 JGLLANHJHLN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNMDHJMHINL_JGLLANHJHLN_OFFSET))(this);
	}

	/*
	static ::JNMDHJMHINL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JNMDHJMHINL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JNMDHJMHINL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* JDAAFAIOEJH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNMDHJMHINL_JDAAFAIOEJH_OFFSET))(this);
	}
};
