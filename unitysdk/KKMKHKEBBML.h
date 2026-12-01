#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KKMKHKEBBML_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x14579990)
#define KKMKHKEBBML_AKNPBDJGGIO_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define KKMKHKEBBML_AOIGMMCOPJO_OFFSET UNITYSDK_OFFSET(0x79C0C0)
#define KKMKHKEBBML_BPCIINKFEPP_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define KKMKHKEBBML_CJIJLGADMCO_OFFSET UNITYSDK_OFFSET(0x79C060)
#define KKMKHKEBBML_DOMLNGIICLG_OFFSET UNITYSDK_OFFSET(0x79F410)
#define KKMKHKEBBML_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KKMKHKEBBML_GDDMGPIMNOO_OFFSET UNITYSDK_OFFSET(0x79B490)
#define KKMKHKEBBML_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KKMKHKEBBML_INFKNHDHMEF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define KKMKHKEBBML_KHGBCAMLBPI_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define KKMKHKEBBML_KLFDJMGIBNL_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define KKMKHKEBBML_LHLGBCGAGEB_OFFSET UNITYSDK_OFFSET(0x79F490)
#define KKMKHKEBBML_LKPCODJCIOL_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define KKMKHKEBBML_NGMIMCOFHIJ_OFFSET UNITYSDK_OFFSET(0x79F390)
#define KKMKHKEBBML_NPBBAOBCNAC_OFFSET UNITYSDK_OFFSET(0x7A9AA0)
#define KKMKHKEBBML_OKEPCADOJGB_OFFSET UNITYSDK_OFFSET(0x79C2A0)
#define KKMKHKEBBML_OOOIFNCHEOP_OFFSET UNITYSDK_OFFSET(0x79F270)
#define KKMKHKEBBML_PBMKACEBOML_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KKMKHKEBBML_PDKCIMFHPGK_OFFSET UNITYSDK_OFFSET(0x79F910)
#define KKMKHKEBBML_PMLKBMIMEHH_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define KKMKHKEBBML___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KKMKHKEBBML_TypeDefinitionIndex = 10330;

struct alignas(4) KKMKHKEBBML
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMKHKEBBML_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KKMKHKEBBML___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 CJIJLGADMCO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMKHKEBBML_CJIJLGADMCO_OFFSET))(this);
	}

	::System::String* BPCIINKFEPP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMKHKEBBML_BPCIINKFEPP_OFFSET))(this);
	}

	/*
	static ::KKMKHKEBBML AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KKMKHKEBBML(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KKMKHKEBBML_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 GDDMGPIMNOO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMKHKEBBML_GDDMGPIMNOO_OFFSET))(this);
	}

	::System::Int32 OOOIFNCHEOP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMKHKEBBML_OOOIFNCHEOP_OFFSET))(this);
	}

	/*
	::KKMKHKEBBML FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KKMKHKEBBML(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KKMKHKEBBML_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* KLFDJMGIBNL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMKHKEBBML_KLFDJMGIBNL_OFFSET))(this);
	}

	::System::Int32 PBMKACEBOML()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMKHKEBBML_PBMKACEBOML_OFFSET))(this);
	}

	::System::String* AKNPBDJGGIO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMKHKEBBML_AKNPBDJGGIO_OFFSET))(this);
	}

	::System::String* DOMLNGIICLG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMKHKEBBML_DOMLNGIICLG_OFFSET))(this);
	}

	::System::Boolean NPBBAOBCNAC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KKMKHKEBBML_NPBBAOBCNAC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* LKPCODJCIOL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMKHKEBBML_LKPCODJCIOL_OFFSET))(this);
	}

	::System::Int32 OKEPCADOJGB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMKHKEBBML_OKEPCADOJGB_OFFSET))(this);
	}

	::System::String* PMLKBMIMEHH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMKHKEBBML_PMLKBMIMEHH_OFFSET))(this);
	}

	::System::String* NGMIMCOFHIJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMKHKEBBML_NGMIMCOFHIJ_OFFSET))(this);
	}

	::System::Int32 INFKNHDHMEF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMKHKEBBML_INFKNHDHMEF_OFFSET))(this);
	}

	::System::Boolean LHLGBCGAGEB(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + KKMKHKEBBML_LHLGBCGAGEB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* KHGBCAMLBPI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMKHKEBBML_KHGBCAMLBPI_OFFSET))(this);
	}

	::System::String* PDKCIMFHPGK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMKHKEBBML_PDKCIMFHPGK_OFFSET))(this);
	}

	::System::Boolean AOIGMMCOPJO(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KKMKHKEBBML_AOIGMMCOPJO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
