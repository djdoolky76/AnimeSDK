#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HJANKPJGHHG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x182307F0)
#define HJANKPJGHHG_ANPHANBMFJB_OFFSET UNITYSDK_OFFSET(0x7A9030)
#define HJANKPJGHHG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HJANKPJGHHG_CBADEHKFKFC_OFFSET UNITYSDK_OFFSET(0x791AB0)
#define HJANKPJGHHG_CIMEMOKEFKM_OFFSET UNITYSDK_OFFSET(0x79C140)
#define HJANKPJGHHG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HJANKPJGHHG_GBCOOCJDOAB_OFFSET UNITYSDK_OFFSET(0x7A0160)
#define HJANKPJGHHG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HJANKPJGHHG_GFKEAEEADKH_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define HJANKPJGHHG_HBIEEDDOKAL_OFFSET UNITYSDK_OFFSET(0x7A8CA0)
#define HJANKPJGHHG_HDIEHAOBMCP_OFFSET UNITYSDK_OFFSET(0x7A0B80)
#define HJANKPJGHHG_HFMILMIJDAP_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define HJANKPJGHHG_HLGABILJHNI_OFFSET UNITYSDK_OFFSET(0x79C250)
#define HJANKPJGHHG_HMDHIPEHCPF_OFFSET UNITYSDK_OFFSET(0x7A8C50)
#define HJANKPJGHHG_IMDGCHFOCPG_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define HJANKPJGHHG_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x7A2560)
#define HJANKPJGHHG_JPCEJAJNJNL_OFFSET UNITYSDK_OFFSET(0x7A1430)
#define HJANKPJGHHG_KNIMMCPCCEP_OFFSET UNITYSDK_OFFSET(0x7A0A00)
#define HJANKPJGHHG_KOGAELHMICD_OFFSET UNITYSDK_OFFSET(0x79E3B0)
#define HJANKPJGHHG_LKHKCMANPHA_OFFSET UNITYSDK_OFFSET(0x79B640)
#define HJANKPJGHHG_NPGJMKAFAKN_OFFSET UNITYSDK_OFFSET(0x79D830)
#define HJANKPJGHHG_OCJEHNLIEGP_OFFSET UNITYSDK_OFFSET(0x79E9F0)
#define HJANKPJGHHG_PEDDPMIGGCH_OFFSET UNITYSDK_OFFSET(0x79E6A0)
#define HJANKPJGHHG_PLKKBLINDLE_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define HJANKPJGHHG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HJANKPJGHHG_TypeDefinitionIndex = 13531;

struct alignas(4) HJANKPJGHHG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJANKPJGHHG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJANKPJGHHG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* CBADEHKFKFC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJANKPJGHHG_CBADEHKFKFC_OFFSET))(this);
	}

	::System::String* KNIMMCPCCEP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJANKPJGHHG_KNIMMCPCCEP_OFFSET))(this);
	}

	::System::Int32 LKHKCMANPHA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJANKPJGHHG_LKHKCMANPHA_OFFSET))(this);
	}

	::System::String* HDIEHAOBMCP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJANKPJGHHG_HDIEHAOBMCP_OFFSET))(this);
	}

	::System::Int32 JPCEJAJNJNL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJANKPJGHHG_JPCEJAJNJNL_OFFSET))(this);
	}

	::System::Int32 CIMEMOKEFKM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJANKPJGHHG_CIMEMOKEFKM_OFFSET))(this);
	}

	::System::Int32 HLGABILJHNI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJANKPJGHHG_HLGABILJHNI_OFFSET))(this);
	}

	::System::Int32 IMDGCHFOCPG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJANKPJGHHG_IMDGCHFOCPG_OFFSET))(this);
	}

	/*
	::HJANKPJGHHG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HJANKPJGHHG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJANKPJGHHG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean NPGJMKAFAKN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HJANKPJGHHG_NPGJMKAFAKN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 GBCOOCJDOAB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJANKPJGHHG_GBCOOCJDOAB_OFFSET))(this);
	}

	::System::Boolean PEDDPMIGGCH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HJANKPJGHHG_PEDDPMIGGCH_OFFSET))(this);
	}

	::System::Int32 HMDHIPEHCPF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJANKPJGHHG_HMDHIPEHCPF_OFFSET))(this);
	}

	::System::Int32 HBIEEDDOKAL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJANKPJGHHG_HBIEEDDOKAL_OFFSET))(this);
	}

	::System::Int32 GFKEAEEADKH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJANKPJGHHG_GFKEAEEADKH_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJANKPJGHHG_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::HJANKPJGHHG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HJANKPJGHHG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HJANKPJGHHG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 OCJEHNLIEGP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJANKPJGHHG_OCJEHNLIEGP_OFFSET))(this);
	}

	::System::String* ANPHANBMFJB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJANKPJGHHG_ANPHANBMFJB_OFFSET))(this);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJANKPJGHHG_JONMICJOGHF_OFFSET))(this);
	}

	::System::Int32 KOGAELHMICD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJANKPJGHHG_KOGAELHMICD_OFFSET))(this);
	}

	::System::String* PLKKBLINDLE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJANKPJGHHG_PLKKBLINDLE_OFFSET))(this);
	}

	::System::String* HFMILMIJDAP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJANKPJGHHG_HFMILMIJDAP_OFFSET))(this);
	}
};
