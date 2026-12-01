#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define ONLGDKACACG_AAODKFFMFPM_OFFSET UNITYSDK_OFFSET(0x79E330)
#define ONLGDKACACG_AEFIMCNMMEF_OFFSET UNITYSDK_OFFSET(0x79B490)
#define ONLGDKACACG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D263EE0)
#define ONLGDKACACG_BGPDMNMLOOG_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define ONLGDKACACG_DIPNFOAHNGO_OFFSET UNITYSDK_OFFSET(0x79F990)
#define ONLGDKACACG_ENIGFKCPHCO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ONLGDKACACG_FCDENCOEAJJ_OFFSET UNITYSDK_OFFSET(0x7A21C0)
#define ONLGDKACACG_FEBFNFNAIIC_OFFSET UNITYSDK_OFFSET(0x7A81E0)
#define ONLGDKACACG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ONLGDKACACG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ONLGDKACACG_HMOOKCHACHM_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define ONLGDKACACG_IBPEHHDBIEE_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define ONLGDKACACG_IHEBLAPHHMP_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define ONLGDKACACG_KIADMBKFKAD_OFFSET UNITYSDK_OFFSET(0x79E4B0)
#define ONLGDKACACG_LHNEMHPIMPJ_OFFSET UNITYSDK_OFFSET(0x79B640)
#define ONLGDKACACG_LMCEODMEPOA_OFFSET UNITYSDK_OFFSET(0x7B75E0)
#define ONLGDKACACG_LMPKGJJFIED_OFFSET UNITYSDK_OFFSET(0x7A0D00)
#define ONLGDKACACG_MCKKNCFCEHP_OFFSET UNITYSDK_OFFSET(0x7A0500)
#define ONLGDKACACG_MCKMEFKAOHE_OFFSET UNITYSDK_OFFSET(0x79C190)
#define ONLGDKACACG_NCPKPMFMNNF_OFFSET UNITYSDK_OFFSET(0x7B92A0)
#define ONLGDKACACG_NEABPLJKBOP_OFFSET UNITYSDK_OFFSET(0x79F390)
#define ONLGDKACACG_NEICIGGDHKH_OFFSET UNITYSDK_OFFSET(0x79F910)
#define ONLGDKACACG_PDNEFHJKELB_OFFSET UNITYSDK_OFFSET(0x7A8C00)
#define ONLGDKACACG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ONLGDKACACG_TypeDefinitionIndex = 9621;

struct alignas(4) ONLGDKACACG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONLGDKACACG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONLGDKACACG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* KIADMBKFKAD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONLGDKACACG_KIADMBKFKAD_OFFSET))(this);
	}

	::System::String* NEICIGGDHKH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONLGDKACACG_NEICIGGDHKH_OFFSET))(this);
	}

	/*
	::ONLGDKACACG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ONLGDKACACG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONLGDKACACG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* NCPKPMFMNNF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONLGDKACACG_NCPKPMFMNNF_OFFSET))(this);
	}

	::System::String* IHEBLAPHHMP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONLGDKACACG_IHEBLAPHHMP_OFFSET))(this);
	}

	::System::String* HMOOKCHACHM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONLGDKACACG_HMOOKCHACHM_OFFSET))(this);
	}

	::System::Int32 MCKMEFKAOHE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONLGDKACACG_MCKMEFKAOHE_OFFSET))(this);
	}

	::System::Int32 BGPDMNMLOOG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONLGDKACACG_BGPDMNMLOOG_OFFSET))(this);
	}

	::System::String* MCKKNCFCEHP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONLGDKACACG_MCKKNCFCEHP_OFFSET))(this);
	}

	::System::Int32 ENIGFKCPHCO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONLGDKACACG_ENIGFKCPHCO_OFFSET))(this);
	}

	::System::Int32 PDNEFHJKELB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONLGDKACACG_PDNEFHJKELB_OFFSET))(this);
	}

	::System::String* LMPKGJJFIED()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONLGDKACACG_LMPKGJJFIED_OFFSET))(this);
	}

	::System::Int32 LHNEMHPIMPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONLGDKACACG_LHNEMHPIMPJ_OFFSET))(this);
	}

	/*
	static ::ONLGDKACACG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ONLGDKACACG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ONLGDKACACG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 FCDENCOEAJJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONLGDKACACG_FCDENCOEAJJ_OFFSET))(this);
	}

	::System::Int32 AEFIMCNMMEF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONLGDKACACG_AEFIMCNMMEF_OFFSET))(this);
	}

	::System::Boolean FEBFNFNAIIC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ONLGDKACACG_FEBFNFNAIIC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 DIPNFOAHNGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONLGDKACACG_DIPNFOAHNGO_OFFSET))(this);
	}

	::System::Boolean LMCEODMEPOA(::System::Int32 NGPKCPFNILA, ::System::Single& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Single&))((::PBYTE)hIl2Cpp + ONLGDKACACG_LMCEODMEPOA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 IBPEHHDBIEE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONLGDKACACG_IBPEHHDBIEE_OFFSET))(this);
	}

	::System::String* NEABPLJKBOP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONLGDKACACG_NEABPLJKBOP_OFFSET))(this);
	}

	::System::String* AAODKFFMFPM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONLGDKACACG_AAODKFFMFPM_OFFSET))(this);
	}
};
