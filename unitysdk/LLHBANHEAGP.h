#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LLHBANHEAGP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D2379F0)
#define LLHBANHEAGP_BEDMNBGFKIO_OFFSET UNITYSDK_OFFSET(0x79F990)
#define LLHBANHEAGP_BGKIIOPICBD_OFFSET UNITYSDK_OFFSET(0x7B92A0)
#define LLHBANHEAGP_BIDCKAGMONC_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define LLHBANHEAGP_DBLGIBIAJCD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LLHBANHEAGP_DLPKIKBHHMC_OFFSET UNITYSDK_OFFSET(0x7A1430)
#define LLHBANHEAGP_EKFHMCNHLMG_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define LLHBANHEAGP_FAPABBJBLJK_OFFSET UNITYSDK_OFFSET(0x79B490)
#define LLHBANHEAGP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LLHBANHEAGP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LLHBANHEAGP_GGIGLPAIEKO_OFFSET UNITYSDK_OFFSET(0x79F390)
#define LLHBANHEAGP_HHFEBHNNOPD_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define LLHBANHEAGP_HMABOFCANNH_OFFSET UNITYSDK_OFFSET(0x7A0D00)
#define LLHBANHEAGP_IAJEAHELBIC_OFFSET UNITYSDK_OFFSET(0x7A8CA0)
#define LLHBANHEAGP_JJIMAGADPKF_OFFSET UNITYSDK_OFFSET(0x79F910)
#define LLHBANHEAGP_JPMDNFPLOMM_OFFSET UNITYSDK_OFFSET(0x797FB0)
#define LLHBANHEAGP_KIHOLFPFHHG_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define LLHBANHEAGP_LCBDKOCFGPG_OFFSET UNITYSDK_OFFSET(0x7A0200)
#define LLHBANHEAGP_LCHLCHCGEIO_OFFSET UNITYSDK_OFFSET(0x79F730)
#define LLHBANHEAGP_LGOBCFMKMFI_OFFSET UNITYSDK_OFFSET(0x796540)
#define LLHBANHEAGP_LOEANDKNCNO_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define LLHBANHEAGP_LONKFAKHJCI_OFFSET UNITYSDK_OFFSET(0x7AA590)
#define LLHBANHEAGP_MLHJAGHIFMK_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define LLHBANHEAGP_PFCKCFEHKON_OFFSET UNITYSDK_OFFSET(0x7AA350)
#define LLHBANHEAGP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LLHBANHEAGP_TypeDefinitionIndex = 11683;

struct alignas(4) LLHBANHEAGP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLHBANHEAGP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LLHBANHEAGP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* HMABOFCANNH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLHBANHEAGP_HMABOFCANNH_OFFSET))(this);
	}

	::System::Int32 DBLGIBIAJCD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLHBANHEAGP_DBLGIBIAJCD_OFFSET))(this);
	}

	::System::String* BGKIIOPICBD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLHBANHEAGP_BGKIIOPICBD_OFFSET))(this);
	}

	/*
	static ::LLHBANHEAGP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LLHBANHEAGP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LLHBANHEAGP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* EKFHMCNHLMG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLHBANHEAGP_EKFHMCNHLMG_OFFSET))(this);
	}

	::System::String* HHFEBHNNOPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLHBANHEAGP_HHFEBHNNOPD_OFFSET))(this);
	}

	::System::Int32 IAJEAHELBIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLHBANHEAGP_IAJEAHELBIC_OFFSET))(this);
	}

	::System::String* LOEANDKNCNO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLHBANHEAGP_LOEANDKNCNO_OFFSET))(this);
	}

	::System::Int32 LONKFAKHJCI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLHBANHEAGP_LONKFAKHJCI_OFFSET))(this);
	}

	::System::String* JJIMAGADPKF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLHBANHEAGP_JJIMAGADPKF_OFFSET))(this);
	}

	::System::String* MLHJAGHIFMK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLHBANHEAGP_MLHJAGHIFMK_OFFSET))(this);
	}

	::System::String* LCBDKOCFGPG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLHBANHEAGP_LCBDKOCFGPG_OFFSET))(this);
	}

	::System::String* KIHOLFPFHHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLHBANHEAGP_KIHOLFPFHHG_OFFSET))(this);
	}

	::System::Int32 LCHLCHCGEIO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLHBANHEAGP_LCHLCHCGEIO_OFFSET))(this);
	}

	::System::Int32 BIDCKAGMONC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLHBANHEAGP_BIDCKAGMONC_OFFSET))(this);
	}

	/*
	::LLHBANHEAGP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LLHBANHEAGP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LLHBANHEAGP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* LGOBCFMKMFI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLHBANHEAGP_LGOBCFMKMFI_OFFSET))(this);
	}

	::System::Int32 DLPKIKBHHMC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLHBANHEAGP_DLPKIKBHHMC_OFFSET))(this);
	}

	::System::Boolean PFCKCFEHKON(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LLHBANHEAGP_PFCKCFEHKON_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BEDMNBGFKIO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLHBANHEAGP_BEDMNBGFKIO_OFFSET))(this);
	}

	::System::Int32 FAPABBJBLJK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLHBANHEAGP_FAPABBJBLJK_OFFSET))(this);
	}

	::System::String* GGIGLPAIEKO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLHBANHEAGP_GGIGLPAIEKO_OFFSET))(this);
	}

	::System::Int32 JPMDNFPLOMM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLHBANHEAGP_JPMDNFPLOMM_OFFSET))(this);
	}
};
