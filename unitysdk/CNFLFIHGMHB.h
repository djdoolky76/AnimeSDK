#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CNFLFIHGMHB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1689FC40)
#define CNFLFIHGMHB_BCEHHPCLAFJ_OFFSET UNITYSDK_OFFSET(0x7AA9D0)
#define CNFLFIHGMHB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CNFLFIHGMHB_CPHOJFBGHMC_OFFSET UNITYSDK_OFFSET(0x7AB5F0)
#define CNFLFIHGMHB_EFJOCJNKHDN_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define CNFLFIHGMHB_FFPHPMKJNEH_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define CNFLFIHGMHB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CNFLFIHGMHB_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define CNFLFIHGMHB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CNFLFIHGMHB_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define CNFLFIHGMHB_HJABDMIMMAK_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define CNFLFIHGMHB_HPFNNBIHOAD_OFFSET UNITYSDK_OFFSET(0x797FB0)
#define CNFLFIHGMHB_ILEMODGCBFB_OFFSET UNITYSDK_OFFSET(0x79F610)
#define CNFLFIHGMHB_JEPCAOIJNHG_OFFSET UNITYSDK_OFFSET(0x79F410)
#define CNFLFIHGMHB_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x7A0200)
#define CNFLFIHGMHB_MAHDJPDOPNM_OFFSET UNITYSDK_OFFSET(0x7A25B0)
#define CNFLFIHGMHB_NKMHNPILPPA_OFFSET UNITYSDK_OFFSET(0x7AB670)
#define CNFLFIHGMHB_OHJECOFEGBE_OFFSET UNITYSDK_OFFSET(0x7A0500)
#define CNFLFIHGMHB_OPALFNJPKNH_OFFSET UNITYSDK_OFFSET(0x7A0D00)
#define CNFLFIHGMHB_PBMFLPLBHGP_OFFSET UNITYSDK_OFFSET(0x7A0160)
#define CNFLFIHGMHB_PCNAJHKGCDK_OFFSET UNITYSDK_OFFSET(0x7A2560)
#define CNFLFIHGMHB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CNFLFIHGMHB_TypeDefinitionIndex = 17222;

struct alignas(4) CNFLFIHGMHB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFLFIHGMHB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CNFLFIHGMHB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* OPALFNJPKNH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFLFIHGMHB_OPALFNJPKNH_OFFSET))(this);
	}

	::System::Boolean BCEHHPCLAFJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + CNFLFIHGMHB_BCEHHPCLAFJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 NKMHNPILPPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFLFIHGMHB_NKMHNPILPPA_OFFSET))(this);
	}

	::System::String* HJABDMIMMAK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFLFIHGMHB_HJABDMIMMAK_OFFSET))(this);
	}

	::System::String* FFPHPMKJNEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFLFIHGMHB_FFPHPMKJNEH_OFFSET))(this);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFLFIHGMHB_HDBDPOJPCAG_OFFSET))(this);
	}

	/*
	::CNFLFIHGMHB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CNFLFIHGMHB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CNFLFIHGMHB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CNFLFIHGMHB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 NKNFIFLPMIP, ::System::Int32 DBEGEGPGOON, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CNFLFIHGMHB(*)(::System::Int32, ::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CNFLFIHGMHB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, NKNFIFLPMIP, DBEGEGPGOON, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFLFIHGMHB_GCMLPAGIIPE_OFFSET))(this);
	}

	::System::Int32 PCNAJHKGCDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFLFIHGMHB_PCNAJHKGCDK_OFFSET))(this);
	}

	::System::Int32 HPFNNBIHOAD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFLFIHGMHB_HPFNNBIHOAD_OFFSET))(this);
	}

	::System::Int32 EFJOCJNKHDN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFLFIHGMHB_EFJOCJNKHDN_OFFSET))(this);
	}

	::System::String* JEPCAOIJNHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFLFIHGMHB_JEPCAOIJNHG_OFFSET))(this);
	}

	::System::String* MAHDJPDOPNM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFLFIHGMHB_MAHDJPDOPNM_OFFSET))(this);
	}

	::System::Boolean CPHOJFBGHMC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + CNFLFIHGMHB_CPHOJFBGHMC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFLFIHGMHB_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::String* OHJECOFEGBE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFLFIHGMHB_OHJECOFEGBE_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFLFIHGMHB_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 ILEMODGCBFB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFLFIHGMHB_ILEMODGCBFB_OFFSET))(this);
	}

	::System::Int32 PBMFLPLBHGP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFLFIHGMHB_PBMFLPLBHGP_OFFSET))(this);
	}
};
