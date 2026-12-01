#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MDCFBPCHMOB_BEJMPBCJDKM_OFFSET UNITYSDK_OFFSET(0x79EF10)
#define MDCFBPCHMOB_CDFODBMNLMC_OFFSET UNITYSDK_OFFSET(0x79F990)
#define MDCFBPCHMOB_CJCLKHCGAIA_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define MDCFBPCHMOB_DBAPKJGMDKP_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define MDCFBPCHMOB_EOKCLGJJGMI_OFFSET UNITYSDK_OFFSET(0x7AB100)
#define MDCFBPCHMOB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MDCFBPCHMOB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MDCFBPCHMOB_GLIKDDACKKD_OFFSET UNITYSDK_OFFSET(0x7D32B0)
#define MDCFBPCHMOB_GLNLCKJGNLP_OFFSET UNITYSDK_OFFSET(0x7AB0B0)
#define MDCFBPCHMOB_KIHNINABFOK_OFFSET UNITYSDK_OFFSET(0x7A8C50)
#define MDCFBPCHMOB_KJAOJLDMKKC_OFFSET UNITYSDK_OFFSET(0x79C140)
#define MDCFBPCHMOB_KJNDDGJAEHH_OFFSET UNITYSDK_OFFSET(0x8441D0)
#define MDCFBPCHMOB_LMABDOCEEGI_OFFSET UNITYSDK_OFFSET(0x7A7F40)
#define MDCFBPCHMOB_MGBDLHOANFE_OFFSET UNITYSDK_OFFSET(0x7A8E80)
#define MDCFBPCHMOB_NABLHJNMDBL_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define MDCFBPCHMOB_OAAPPGHBPPL_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MDCFBPCHMOB_OAOMFOBHBFC_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define MDCFBPCHMOB_PDLIAOMPGHN_OFFSET UNITYSDK_OFFSET(0x796540)
#define MDCFBPCHMOB_PPCFNBILJCH_1_OFFSET UNITYSDK_OFFSET(0x1D23EFC0)
#define MDCFBPCHMOB_PPCFNBILJCH_OFFSET UNITYSDK_OFFSET(0x1D23ECA0)
#define MDCFBPCHMOB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MDCFBPCHMOB_TypeDefinitionIndex = 14174;

struct alignas(4) MDCFBPCHMOB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDCFBPCHMOB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MDCFBPCHMOB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 KJAOJLDMKKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDCFBPCHMOB_KJAOJLDMKKC_OFFSET))(this);
	}

	::System::Single KJNDDGJAEHH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MDCFBPCHMOB_KJNDDGJAEHH_OFFSET))(this);
	}

	::System::Int32 OAAPPGHBPPL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDCFBPCHMOB_OAAPPGHBPPL_OFFSET))(this);
	}

	/*
	::MDCFBPCHMOB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MDCFBPCHMOB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MDCFBPCHMOB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Single BEJMPBCJDKM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MDCFBPCHMOB_BEJMPBCJDKM_OFFSET))(this);
	}

	::System::Single LMABDOCEEGI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MDCFBPCHMOB_LMABDOCEEGI_OFFSET))(this);
	}

	::System::Int32 CDFODBMNLMC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDCFBPCHMOB_CDFODBMNLMC_OFFSET))(this);
	}

	/*
	static ::MDCFBPCHMOB PPCFNBILJCH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MDCFBPCHMOB CCPFNEJPEPE)
	{
		return ((::MDCFBPCHMOB(*)(::FlatBuffers::ByteBuffer*, ::MDCFBPCHMOB))((::PBYTE)hIl2Cpp + MDCFBPCHMOB_PPCFNBILJCH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::String* PDLIAOMPGHN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDCFBPCHMOB_PDLIAOMPGHN_OFFSET))(this);
	}

	::System::Single GLNLCKJGNLP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MDCFBPCHMOB_GLNLCKJGNLP_OFFSET))(this);
	}

	::System::Int32 KIHNINABFOK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDCFBPCHMOB_KIHNINABFOK_OFFSET))(this);
	}

	::System::Int32 DBAPKJGMDKP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDCFBPCHMOB_DBAPKJGMDKP_OFFSET))(this);
	}

	::System::Int32 NABLHJNMDBL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDCFBPCHMOB_NABLHJNMDBL_OFFSET))(this);
	}

	::System::Int32 CJCLKHCGAIA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDCFBPCHMOB_CJCLKHCGAIA_OFFSET))(this);
	}

	::System::Single MGBDLHOANFE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MDCFBPCHMOB_MGBDLHOANFE_OFFSET))(this);
	}

	::System::Single EOKCLGJJGMI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MDCFBPCHMOB_EOKCLGJJGMI_OFFSET))(this);
	}

	::System::Int32 OAOMFOBHBFC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDCFBPCHMOB_OAOMFOBHBFC_OFFSET))(this);
	}

	::System::Single GLIKDDACKKD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MDCFBPCHMOB_GLIKDDACKKD_OFFSET))(this);
	}

	/*
	static ::MDCFBPCHMOB PPCFNBILJCH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MDCFBPCHMOB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MDCFBPCHMOB_PPCFNBILJCH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
