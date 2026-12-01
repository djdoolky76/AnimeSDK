#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HGFGOPKDOCN_AAJHHFFIIIO_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define HGFGOPKDOCN_ABJFMBMHJMN_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define HGFGOPKDOCN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x163659D0)
#define HGFGOPKDOCN_BAAKLOIPIDM_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define HGFGOPKDOCN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HGFGOPKDOCN_CHBCLFCLCOL_OFFSET UNITYSDK_OFFSET(0x79F910)
#define HGFGOPKDOCN_EDGLLLBILEF_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define HGFGOPKDOCN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HGFGOPKDOCN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HGFGOPKDOCN_GIDDPHDDCCH_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define HGFGOPKDOCN_JDANEBLCIKN_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define HGFGOPKDOCN_JNEEMEAOGBO_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define HGFGOPKDOCN_KFJGGCCNFFF_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define HGFGOPKDOCN_KNJDNDKOMCB_OFFSET UNITYSDK_OFFSET(0x79F990)
#define HGFGOPKDOCN_LMIBGKCIJDC_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define HGFGOPKDOCN_MLIFAJGFAIO_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define HGFGOPKDOCN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HGFGOPKDOCN_TypeDefinitionIndex = 14474;

struct alignas(4) HGFGOPKDOCN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGFGOPKDOCN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGFGOPKDOCN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* BAAKLOIPIDM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGFGOPKDOCN_BAAKLOIPIDM_OFFSET))(this);
	}

	::System::String* CHBCLFCLCOL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGFGOPKDOCN_CHBCLFCLCOL_OFFSET))(this);
	}

	::System::Int32 KFJGGCCNFFF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGFGOPKDOCN_KFJGGCCNFFF_OFFSET))(this);
	}

	::System::String* MLIFAJGFAIO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGFGOPKDOCN_MLIFAJGFAIO_OFFSET))(this);
	}

	/*
	::HGFGOPKDOCN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HGFGOPKDOCN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGFGOPKDOCN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ABJFMBMHJMN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGFGOPKDOCN_ABJFMBMHJMN_OFFSET))(this);
	}

	::System::String* LMIBGKCIJDC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGFGOPKDOCN_LMIBGKCIJDC_OFFSET))(this);
	}

	::System::String* JNEEMEAOGBO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGFGOPKDOCN_JNEEMEAOGBO_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGFGOPKDOCN_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* EDGLLLBILEF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGFGOPKDOCN_EDGLLLBILEF_OFFSET))(this);
	}

	/*
	static ::HGFGOPKDOCN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HGFGOPKDOCN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HGFGOPKDOCN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 KNJDNDKOMCB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGFGOPKDOCN_KNJDNDKOMCB_OFFSET))(this);
	}

	::System::Int32 AAJHHFFIIIO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGFGOPKDOCN_AAJHHFFIIIO_OFFSET))(this);
	}

	::System::String* JDANEBLCIKN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGFGOPKDOCN_JDANEBLCIKN_OFFSET))(this);
	}

	::System::Int32 GIDDPHDDCCH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGFGOPKDOCN_GIDDPHDDCCH_OFFSET))(this);
	}
};
