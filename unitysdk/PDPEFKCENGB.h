#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PDPEFKCENGB_AJBCOPAOMOA_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define PDPEFKCENGB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x180A1A50)
#define PDPEFKCENGB_BJIGIGMNJJB_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PDPEFKCENGB_CBLPMEMDCBE_OFFSET UNITYSDK_OFFSET(0x796130)
#define PDPEFKCENGB_CCANFLIGGGO_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define PDPEFKCENGB_CFMAGFHKGPF_OFFSET UNITYSDK_OFFSET(0x79BD30)
#define PDPEFKCENGB_CKBIKHBDCGJ_OFFSET UNITYSDK_OFFSET(0x7A87C0)
#define PDPEFKCENGB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PDPEFKCENGB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PDPEFKCENGB_HFOJJBGCFFF_OFFSET UNITYSDK_OFFSET(0x79F490)
#define PDPEFKCENGB_HIKAONDJOHJ_OFFSET UNITYSDK_OFFSET(0x79C2A0)
#define PDPEFKCENGB_JDHLMGGDDAH_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define PDPEFKCENGB_JELMDDGPNAM_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define PDPEFKCENGB_LFPHILLCCFN_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define PDPEFKCENGB_LPEJCDFJPFP_OFFSET UNITYSDK_OFFSET(0x79C1F0)
#define PDPEFKCENGB_MOLDACHAJKN_OFFSET UNITYSDK_OFFSET(0x79C250)
#define PDPEFKCENGB_MPPJLFNNPLF_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define PDPEFKCENGB_NIDLFFBFHLL_OFFSET UNITYSDK_OFFSET(0x79F670)
#define PDPEFKCENGB_PPCHMGNDDCC_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define PDPEFKCENGB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PDPEFKCENGB_TypeDefinitionIndex = 10066;

struct alignas(4) PDPEFKCENGB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPEFKCENGB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PDPEFKCENGB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 CBLPMEMDCBE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPEFKCENGB_CBLPMEMDCBE_OFFSET))(this);
	}

	::System::Int32 CFMAGFHKGPF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPEFKCENGB_CFMAGFHKGPF_OFFSET))(this);
	}

	::System::Int32 PPCHMGNDDCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPEFKCENGB_PPCHMGNDDCC_OFFSET))(this);
	}

	::System::Int32 MOLDACHAJKN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPEFKCENGB_MOLDACHAJKN_OFFSET))(this);
	}

	::System::Int32 CCANFLIGGGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPEFKCENGB_CCANFLIGGGO_OFFSET))(this);
	}

	::System::String* AJBCOPAOMOA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPEFKCENGB_AJBCOPAOMOA_OFFSET))(this);
	}

	::System::String* JDHLMGGDDAH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPEFKCENGB_JDHLMGGDDAH_OFFSET))(this);
	}

	::System::Int32 LFPHILLCCFN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPEFKCENGB_LFPHILLCCFN_OFFSET))(this);
	}

	::System::Boolean CKBIKHBDCGJ(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + PDPEFKCENGB_CKBIKHBDCGJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 LPEJCDFJPFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPEFKCENGB_LPEJCDFJPFP_OFFSET))(this);
	}

	::System::String* JELMDDGPNAM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPEFKCENGB_JELMDDGPNAM_OFFSET))(this);
	}

	::System::Int32 HIKAONDJOHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPEFKCENGB_HIKAONDJOHJ_OFFSET))(this);
	}

	::System::Boolean HFOJJBGCFFF(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + PDPEFKCENGB_HFOJJBGCFFF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::PDPEFKCENGB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PDPEFKCENGB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PDPEFKCENGB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 MPPJLFNNPLF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPEFKCENGB_MPPJLFNNPLF_OFFSET))(this);
	}

	::System::Int32 BJIGIGMNJJB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPEFKCENGB_BJIGIGMNJJB_OFFSET))(this);
	}

	::System::Boolean NIDLFFBFHLL(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + PDPEFKCENGB_NIDLFFBFHLL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::PDPEFKCENGB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PDPEFKCENGB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PDPEFKCENGB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
