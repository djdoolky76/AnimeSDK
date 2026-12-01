#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GMEICCAIHIK_AIDILKBONEI_OFFSET UNITYSDK_OFFSET(0x79F990)
#define GMEICCAIHIK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x158A2330)
#define GMEICCAIHIK_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GMEICCAIHIK_CPHDIEGIPDK_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define GMEICCAIHIK_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define GMEICCAIHIK_FBOFDPNOBDI_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define GMEICCAIHIK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GMEICCAIHIK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GMEICCAIHIK_HACEINBACFM_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define GMEICCAIHIK_HNCFDIPFAKC_OFFSET UNITYSDK_OFFSET(0x79B490)
#define GMEICCAIHIK_IKKKJBMMINP_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define GMEICCAIHIK_ILDFIDFFHAO_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define GMEICCAIHIK_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define GMEICCAIHIK_NFMPJJAMJPF_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define GMEICCAIHIK_PJCJCMCNDPP_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define GMEICCAIHIK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GMEICCAIHIK_TypeDefinitionIndex = 15281;

struct alignas(4) GMEICCAIHIK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMEICCAIHIK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GMEICCAIHIK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* PJCJCMCNDPP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMEICCAIHIK_PJCJCMCNDPP_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMEICCAIHIK_ELNBPOACCMK_OFFSET))(this);
	}

	::System::String* HACEINBACFM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMEICCAIHIK_HACEINBACFM_OFFSET))(this);
	}

	/*
	::GMEICCAIHIK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GMEICCAIHIK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GMEICCAIHIK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 HNCFDIPFAKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMEICCAIHIK_HNCFDIPFAKC_OFFSET))(this);
	}

	::System::String* CPHDIEGIPDK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMEICCAIHIK_CPHDIEGIPDK_OFFSET))(this);
	}

	::System::String* IKKKJBMMINP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMEICCAIHIK_IKKKJBMMINP_OFFSET))(this);
	}

	/*
	static ::GMEICCAIHIK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GMEICCAIHIK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GMEICCAIHIK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMEICCAIHIK_JONMICJOGHF_OFFSET))(this);
	}

	::System::String* ILDFIDFFHAO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMEICCAIHIK_ILDFIDFFHAO_OFFSET))(this);
	}

	::System::String* FBOFDPNOBDI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMEICCAIHIK_FBOFDPNOBDI_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMEICCAIHIK_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 AIDILKBONEI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMEICCAIHIK_AIDILKBONEI_OFFSET))(this);
	}

	::System::Int32 NFMPJJAMJPF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMEICCAIHIK_NFMPJJAMJPF_OFFSET))(this);
	}
};
