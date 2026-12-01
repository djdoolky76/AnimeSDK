#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DHLCFMFKELO_AKIDFPKKCFC_OFFSET UNITYSDK_OFFSET(0x7D2960)
#define DHLCFMFKELO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x15296180)
#define DHLCFMFKELO_AOLMDIBJKLH_OFFSET UNITYSDK_OFFSET(0x79E950)
#define DHLCFMFKELO_BDAGPCADJII_OFFSET UNITYSDK_OFFSET(0x79B690)
#define DHLCFMFKELO_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DHLCFMFKELO_BNKDEGPMJGB_OFFSET UNITYSDK_OFFSET(0x7D2780)
#define DHLCFMFKELO_EGDEOCKBHDO_OFFSET UNITYSDK_OFFSET(0x7A9BD0)
#define DHLCFMFKELO_FDCFLBIBPAF_OFFSET UNITYSDK_OFFSET(0x7D28C0)
#define DHLCFMFKELO_FFEEJABPKPE_OFFSET UNITYSDK_OFFSET(0x7D2820)
#define DHLCFMFKELO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DHLCFMFKELO_GBGIPCGBMJK_OFFSET UNITYSDK_OFFSET(0x7D27D0)
#define DHLCFMFKELO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DHLCFMFKELO_HKAJLGOOBIJ_OFFSET UNITYSDK_OFFSET(0x7A8880)
#define DHLCFMFKELO_INJNHLLMNGL_OFFSET UNITYSDK_OFFSET(0x7D2870)
#define DHLCFMFKELO_KOAMHPIFLNE_OFFSET UNITYSDK_OFFSET(0x7A0500)
#define DHLCFMFKELO_KPJDHPLDEBC_OFFSET UNITYSDK_OFFSET(0x7A8770)
#define DHLCFMFKELO_MOFJHAGMHPI_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define DHLCFMFKELO_NAHAKGFEAIO_OFFSET UNITYSDK_OFFSET(0x7D2910)
#define DHLCFMFKELO_NCPGGIGBPHE_OFFSET UNITYSDK_OFFSET(0x79E9F0)
#define DHLCFMFKELO_NNPONMBGDCC_OFFSET UNITYSDK_OFFSET(0x7D29B0)
#define DHLCFMFKELO_PHGHNEGGHNF_OFFSET UNITYSDK_OFFSET(0x7D1A50)
#define DHLCFMFKELO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DHLCFMFKELO_TypeDefinitionIndex = 10657;

struct alignas(4) DHLCFMFKELO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHLCFMFKELO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DHLCFMFKELO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::UInt64 HKAJLGOOBIJ()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + DHLCFMFKELO_HKAJLGOOBIJ_OFFSET))(this);
	}

	/*
	static ::DHLCFMFKELO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DHLCFMFKELO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DHLCFMFKELO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean PHGHNEGGHNF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DHLCFMFKELO_PHGHNEGGHNF_OFFSET))(this);
	}

	::System::Boolean BDAGPCADJII()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DHLCFMFKELO_BDAGPCADJII_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHLCFMFKELO_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 AOLMDIBJKLH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHLCFMFKELO_AOLMDIBJKLH_OFFSET))(this);
	}

	::System::UInt64 BNKDEGPMJGB()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + DHLCFMFKELO_BNKDEGPMJGB_OFFSET))(this);
	}

	::System::String* KOAMHPIFLNE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHLCFMFKELO_KOAMHPIFLNE_OFFSET))(this);
	}

	::System::UInt64 GBGIPCGBMJK()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + DHLCFMFKELO_GBGIPCGBMJK_OFFSET))(this);
	}

	::System::Int32 NCPGGIGBPHE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHLCFMFKELO_NCPGGIGBPHE_OFFSET))(this);
	}

	::System::Boolean FFEEJABPKPE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DHLCFMFKELO_FFEEJABPKPE_OFFSET))(this);
	}

	::System::UInt64 INJNHLLMNGL()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + DHLCFMFKELO_INJNHLLMNGL_OFFSET))(this);
	}

	::System::UInt64 FDCFLBIBPAF()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + DHLCFMFKELO_FDCFLBIBPAF_OFFSET))(this);
	}

	::System::UInt64 KPJDHPLDEBC()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + DHLCFMFKELO_KPJDHPLDEBC_OFFSET))(this);
	}

	::System::Boolean EGDEOCKBHDO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DHLCFMFKELO_EGDEOCKBHDO_OFFSET))(this);
	}

	::System::UInt64 NAHAKGFEAIO()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + DHLCFMFKELO_NAHAKGFEAIO_OFFSET))(this);
	}

	::System::UInt64 AKIDFPKKCFC()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + DHLCFMFKELO_AKIDFPKKCFC_OFFSET))(this);
	}

	/*
	::DHLCFMFKELO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DHLCFMFKELO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DHLCFMFKELO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::UInt64 NNPONMBGDCC()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + DHLCFMFKELO_NNPONMBGDCC_OFFSET))(this);
	}

	::System::String* MOFJHAGMHPI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHLCFMFKELO_MOFJHAGMHPI_OFFSET))(this);
	}
};
