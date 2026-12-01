#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EONFBNOIEKD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x15367980)
#define EONFBNOIEKD_BANNCOMLAII_OFFSET UNITYSDK_OFFSET(0x7A9030)
#define EONFBNOIEKD_BFECMHCJDBC_OFFSET UNITYSDK_OFFSET(0x7D7780)
#define EONFBNOIEKD_BKPAFIKDNNA_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define EONFBNOIEKD_BPADILKDLHI_OFFSET UNITYSDK_OFFSET(0x79D420)
#define EONFBNOIEKD_CCMDFDJHADM_OFFSET UNITYSDK_OFFSET(0x7D7660)
#define EONFBNOIEKD_CJAPDPGBBMM_OFFSET UNITYSDK_OFFSET(0x79F410)
#define EONFBNOIEKD_DNGFJKPJAOM_OFFSET UNITYSDK_OFFSET(0x7D77E0)
#define EONFBNOIEKD_DOEGEICCHJF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EONFBNOIEKD_DOEJJCJJDNO_OFFSET UNITYSDK_OFFSET(0x7D76E0)
#define EONFBNOIEKD_DPCNHOEHALO_OFFSET UNITYSDK_OFFSET(0x79B640)
#define EONFBNOIEKD_EAOKOHGHBCN_OFFSET UNITYSDK_OFFSET(0x7A1CC0)
#define EONFBNOIEKD_EBCOGHPGEKA_OFFSET UNITYSDK_OFFSET(0x7D7730)
#define EONFBNOIEKD_EKHBINKODCM_OFFSET UNITYSDK_OFFSET(0x79E4B0)
#define EONFBNOIEKD_FGMLKKGLIHP_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define EONFBNOIEKD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EONFBNOIEKD_FMMCIHIGAKK_OFFSET UNITYSDK_OFFSET(0x796540)
#define EONFBNOIEKD_GCELPMEDENF_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define EONFBNOIEKD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EONFBNOIEKD_GJLPHANODBI_OFFSET UNITYSDK_OFFSET(0x7B92A0)
#define EONFBNOIEKD_HACJMDMLOLA_OFFSET UNITYSDK_OFFSET(0x79CDE0)
#define EONFBNOIEKD_HLGMIMMJMML_OFFSET UNITYSDK_OFFSET(0x7D7590)
#define EONFBNOIEKD_IMOHGDPDEMH_OFFSET UNITYSDK_OFFSET(0x7D7540)
#define EONFBNOIEKD_JEJDDDEGIDG_OFFSET UNITYSDK_OFFSET(0x7D75E0)
#define EONFBNOIEKD_KHIOFOBAMOB_OFFSET UNITYSDK_OFFSET(0x7D7400)
#define EONFBNOIEKD_LFINGNAMHEF_OFFSET UNITYSDK_OFFSET(0x7A09B0)
#define EONFBNOIEKD_LIIBBPFDHCN_OFFSET UNITYSDK_OFFSET(0x7A0500)
#define EONFBNOIEKD_MBPHEDFEAFP_OFFSET UNITYSDK_OFFSET(0x7D74C0)
#define EONFBNOIEKD_MJFIFKLGMMH_OFFSET UNITYSDK_OFFSET(0x7A1690)
#define EONFBNOIEKD_MPBCGLPMDIH_OFFSET UNITYSDK_OFFSET(0x79FEC0)
#define EONFBNOIEKD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EONFBNOIEKD_TypeDefinitionIndex = 13608;

struct alignas(4) EONFBNOIEKD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EONFBNOIEKD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EONFBNOIEKD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean KHIOFOBAMOB(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + EONFBNOIEKD_KHIOFOBAMOB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* LIIBBPFDHCN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EONFBNOIEKD_LIIBBPFDHCN_OFFSET))(this);
	}

	::System::String* FMMCIHIGAKK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EONFBNOIEKD_FMMCIHIGAKK_OFFSET))(this);
	}

	::System::String* GCELPMEDENF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EONFBNOIEKD_GCELPMEDENF_OFFSET))(this);
	}

	::System::String* MBPHEDFEAFP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EONFBNOIEKD_MBPHEDFEAFP_OFFSET))(this);
	}

	::System::String* MJFIFKLGMMH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EONFBNOIEKD_MJFIFKLGMMH_OFFSET))(this);
	}

	::System::String* EAOKOHGHBCN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EONFBNOIEKD_EAOKOHGHBCN_OFFSET))(this);
	}

	::System::String* CJAPDPGBBMM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EONFBNOIEKD_CJAPDPGBBMM_OFFSET))(this);
	}

	::System::String* FGMLKKGLIHP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EONFBNOIEKD_FGMLKKGLIHP_OFFSET))(this);
	}

	::System::String* BPADILKDLHI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EONFBNOIEKD_BPADILKDLHI_OFFSET))(this);
	}

	::System::Int32 LFINGNAMHEF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EONFBNOIEKD_LFINGNAMHEF_OFFSET))(this);
	}

	::System::String* GJLPHANODBI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EONFBNOIEKD_GJLPHANODBI_OFFSET))(this);
	}

	::System::Int32 IMOHGDPDEMH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EONFBNOIEKD_IMOHGDPDEMH_OFFSET))(this);
	}

	::System::Boolean HLGMIMMJMML()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EONFBNOIEKD_HLGMIMMJMML_OFFSET))(this);
	}

	::System::Boolean JEJDDDEGIDG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + EONFBNOIEKD_JEJDDDEGIDG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* EKHBINKODCM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EONFBNOIEKD_EKHBINKODCM_OFFSET))(this);
	}

	::System::Int32 HACJMDMLOLA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EONFBNOIEKD_HACJMDMLOLA_OFFSET))(this);
	}

	::System::String* MPBCGLPMDIH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EONFBNOIEKD_MPBCGLPMDIH_OFFSET))(this);
	}

	::System::String* BKPAFIKDNNA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EONFBNOIEKD_BKPAFIKDNNA_OFFSET))(this);
	}

	::System::String* CCMDFDJHADM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EONFBNOIEKD_CCMDFDJHADM_OFFSET))(this);
	}

	/*
	static ::EONFBNOIEKD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EONFBNOIEKD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EONFBNOIEKD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean DOEJJCJJDNO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EONFBNOIEKD_DOEJJCJJDNO_OFFSET))(this);
	}

	::System::Int32 DOEGEICCHJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EONFBNOIEKD_DOEGEICCHJF_OFFSET))(this);
	}

	::System::String* BANNCOMLAII()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EONFBNOIEKD_BANNCOMLAII_OFFSET))(this);
	}

	::System::Boolean EBCOGHPGEKA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EONFBNOIEKD_EBCOGHPGEKA_OFFSET))(this);
	}

	::System::Int32 BFECMHCJDBC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EONFBNOIEKD_BFECMHCJDBC_OFFSET))(this);
	}

	::System::Int32 DNGFJKPJAOM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EONFBNOIEKD_DNGFJKPJAOM_OFFSET))(this);
	}

	::System::Int32 DPCNHOEHALO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EONFBNOIEKD_DPCNHOEHALO_OFFSET))(this);
	}

	/*
	::EONFBNOIEKD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EONFBNOIEKD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EONFBNOIEKD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
