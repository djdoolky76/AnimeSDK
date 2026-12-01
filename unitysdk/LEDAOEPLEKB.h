#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LEDAOEPLEKB_AKJEANMHKEC_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define LEDAOEPLEKB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x14975830)
#define LEDAOEPLEKB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LEDAOEPLEKB_CINMLLILIAC_OFFSET UNITYSDK_OFFSET(0x79F410)
#define LEDAOEPLEKB_CMMFHDFDFJG_OFFSET UNITYSDK_OFFSET(0x79F390)
#define LEDAOEPLEKB_EOIGGEELOFF_OFFSET UNITYSDK_OFFSET(0x7B76E0)
#define LEDAOEPLEKB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LEDAOEPLEKB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LEDAOEPLEKB_GFGILNGAEMP_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define LEDAOEPLEKB_IGFKCEHCGMF_OFFSET UNITYSDK_OFFSET(0x7A00A0)
#define LEDAOEPLEKB_JPNFOCBFEBB_OFFSET UNITYSDK_OFFSET(0x7AA2F0)
#define LEDAOEPLEKB_LADMMCMOHHD_OFFSET UNITYSDK_OFFSET(0x7AA590)
#define LEDAOEPLEKB_OADOLDEKHIN_OFFSET UNITYSDK_OFFSET(0x7AB330)
#define LEDAOEPLEKB_ODNGEKPBGMJ_OFFSET UNITYSDK_OFFSET(0x7A8CA0)
#define LEDAOEPLEKB_OKJJHLNINOL_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define LEDAOEPLEKB_ONGBIEHNFKK_OFFSET UNITYSDK_OFFSET(0x79F780)
#define LEDAOEPLEKB_OPMGIBDKGGM_OFFSET UNITYSDK_OFFSET(0x7AA050)
#define LEDAOEPLEKB_PNKPDANIAKA_OFFSET UNITYSDK_OFFSET(0x79FFC0)
#define LEDAOEPLEKB_PPKKDJFEAPD_OFFSET UNITYSDK_OFFSET(0x79F910)
#define LEDAOEPLEKB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LEDAOEPLEKB_TypeDefinitionIndex = 12664;

struct alignas(4) LEDAOEPLEKB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEDAOEPLEKB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LEDAOEPLEKB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::LEDAOEPLEKB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LEDAOEPLEKB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LEDAOEPLEKB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEDAOEPLEKB_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* PPKKDJFEAPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEDAOEPLEKB_PPKKDJFEAPD_OFFSET))(this);
	}

	::System::Int32 ODNGEKPBGMJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEDAOEPLEKB_ODNGEKPBGMJ_OFFSET))(this);
	}

	::System::String* CINMLLILIAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEDAOEPLEKB_CINMLLILIAC_OFFSET))(this);
	}

	::System::Int32 PNKPDANIAKA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEDAOEPLEKB_PNKPDANIAKA_OFFSET))(this);
	}

	::System::Boolean IGFKCEHCGMF(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + LEDAOEPLEKB_IGFKCEHCGMF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean OADOLDEKHIN(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + LEDAOEPLEKB_OADOLDEKHIN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* CMMFHDFDFJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEDAOEPLEKB_CMMFHDFDFJG_OFFSET))(this);
	}

	::System::String* OKJJHLNINOL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEDAOEPLEKB_OKJJHLNINOL_OFFSET))(this);
	}

	::System::Boolean OPMGIBDKGGM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LEDAOEPLEKB_OPMGIBDKGGM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 LADMMCMOHHD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEDAOEPLEKB_LADMMCMOHHD_OFFSET))(this);
	}

	::System::String* AKJEANMHKEC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEDAOEPLEKB_AKJEANMHKEC_OFFSET))(this);
	}

	/*
	static ::LEDAOEPLEKB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LEDAOEPLEKB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LEDAOEPLEKB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* GFGILNGAEMP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEDAOEPLEKB_GFGILNGAEMP_OFFSET))(this);
	}

	::System::Int32 ONGBIEHNFKK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEDAOEPLEKB_ONGBIEHNFKK_OFFSET))(this);
	}

	::System::Int32 JPNFOCBFEBB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEDAOEPLEKB_JPNFOCBFEBB_OFFSET))(this);
	}

	::System::Boolean EOIGGEELOFF(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + LEDAOEPLEKB_EOIGGEELOFF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
