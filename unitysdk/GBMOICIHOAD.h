#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GBMOICIHOAD_AHBEODAELPD_OFFSET UNITYSDK_OFFSET(0x79F910)
#define GBMOICIHOAD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17FA9250)
#define GBMOICIHOAD_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GBMOICIHOAD_CPFAKHNKHFB_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define GBMOICIHOAD_DMGHOPPGICA_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define GBMOICIHOAD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GBMOICIHOAD_FMFOFPANOAB_OFFSET UNITYSDK_OFFSET(0x79C0C0)
#define GBMOICIHOAD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GBMOICIHOAD_GNCBHDLJDKB_OFFSET UNITYSDK_OFFSET(0x79F390)
#define GBMOICIHOAD_HPCPPIOIEAP_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define GBMOICIHOAD_KNBDDHNJKHB_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define GBMOICIHOAD_MMDJBEMIPDJ_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define GBMOICIHOAD_NBAPDFDIKEC_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define GBMOICIHOAD_NLNNFAIAEAF_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define GBMOICIHOAD_OFIHEFNKMGD_OFFSET UNITYSDK_OFFSET(0x79C060)
#define GBMOICIHOAD_OMJGOPGPEFP_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define GBMOICIHOAD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GBMOICIHOAD_TypeDefinitionIndex = 14009;

struct alignas(4) GBMOICIHOAD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBMOICIHOAD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GBMOICIHOAD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* KNBDDHNJKHB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBMOICIHOAD_KNBDDHNJKHB_OFFSET))(this);
	}

	::System::String* GNCBHDLJDKB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBMOICIHOAD_GNCBHDLJDKB_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBMOICIHOAD_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* MMDJBEMIPDJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBMOICIHOAD_MMDJBEMIPDJ_OFFSET))(this);
	}

	::System::Boolean FMFOFPANOAB(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GBMOICIHOAD_FMFOFPANOAB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* OMJGOPGPEFP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBMOICIHOAD_OMJGOPGPEFP_OFFSET))(this);
	}

	/*
	::GBMOICIHOAD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GBMOICIHOAD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GBMOICIHOAD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* NBAPDFDIKEC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBMOICIHOAD_NBAPDFDIKEC_OFFSET))(this);
	}

	::System::Int32 OFIHEFNKMGD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBMOICIHOAD_OFIHEFNKMGD_OFFSET))(this);
	}

	::System::String* AHBEODAELPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBMOICIHOAD_AHBEODAELPD_OFFSET))(this);
	}

	/*
	static ::GBMOICIHOAD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GBMOICIHOAD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GBMOICIHOAD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 NLNNFAIAEAF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBMOICIHOAD_NLNNFAIAEAF_OFFSET))(this);
	}

	::System::Int32 DMGHOPPGICA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBMOICIHOAD_DMGHOPPGICA_OFFSET))(this);
	}

	::System::String* HPCPPIOIEAP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBMOICIHOAD_HPCPPIOIEAP_OFFSET))(this);
	}

	::System::String* CPFAKHNKHFB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBMOICIHOAD_CPFAKHNKHFB_OFFSET))(this);
	}
};
