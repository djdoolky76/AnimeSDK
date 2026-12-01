#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HKJCDCLLMAI_AIBIAOIGLAF_OFFSET UNITYSDK_OFFSET(0x79C250)
#define HKJCDCLLMAI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16C2B4C0)
#define HKJCDCLLMAI_AODHABPLDHH_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define HKJCDCLLMAI_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HKJCDCLLMAI_BOIAKANPNLB_OFFSET UNITYSDK_OFFSET(0x796130)
#define HKJCDCLLMAI_DFEDMKJLJIO_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define HKJCDCLLMAI_FGIPIBAOJNL_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define HKJCDCLLMAI_FIBMPAGJEPD_OFFSET UNITYSDK_OFFSET(0x79B640)
#define HKJCDCLLMAI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HKJCDCLLMAI_FLFIPIINLHH_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define HKJCDCLLMAI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HKJCDCLLMAI_GMBDHLJGACH_OFFSET UNITYSDK_OFFSET(0x79F730)
#define HKJCDCLLMAI_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define HKJCDCLLMAI_LKPKJCJHEIL_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define HKJCDCLLMAI_MBFNLAMALBM_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define HKJCDCLLMAI_NDAOICMCMCO_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define HKJCDCLLMAI_PIIMLGCBLKG_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define HKJCDCLLMAI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HKJCDCLLMAI_TypeDefinitionIndex = 17822;

struct alignas(4) HKJCDCLLMAI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKJCDCLLMAI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HKJCDCLLMAI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 DFEDMKJLJIO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKJCDCLLMAI_DFEDMKJLJIO_OFFSET))(this);
	}

	::System::String* NDAOICMCMCO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKJCDCLLMAI_NDAOICMCMCO_OFFSET))(this);
	}

	::System::Int32 FIBMPAGJEPD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKJCDCLLMAI_FIBMPAGJEPD_OFFSET))(this);
	}

	/*
	static ::HKJCDCLLMAI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HKJCDCLLMAI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HKJCDCLLMAI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKJCDCLLMAI_JONMICJOGHF_OFFSET))(this);
	}

	::System::Int32 BOIAKANPNLB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKJCDCLLMAI_BOIAKANPNLB_OFFSET))(this);
	}

	::System::Int32 FLFIPIINLHH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKJCDCLLMAI_FLFIPIINLHH_OFFSET))(this);
	}

	::System::Int32 MBFNLAMALBM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKJCDCLLMAI_MBFNLAMALBM_OFFSET))(this);
	}

	::System::Int32 AODHABPLDHH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKJCDCLLMAI_AODHABPLDHH_OFFSET))(this);
	}

	::System::Int32 PIIMLGCBLKG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKJCDCLLMAI_PIIMLGCBLKG_OFFSET))(this);
	}

	::System::Int32 LKPKJCJHEIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKJCDCLLMAI_LKPKJCJHEIL_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKJCDCLLMAI_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::HKJCDCLLMAI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HKJCDCLLMAI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HKJCDCLLMAI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 AIBIAOIGLAF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKJCDCLLMAI_AIBIAOIGLAF_OFFSET))(this);
	}

	::System::Int32 GMBDHLJGACH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKJCDCLLMAI_GMBDHLJGACH_OFFSET))(this);
	}

	::System::Int32 FGIPIBAOJNL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKJCDCLLMAI_FGIPIBAOJNL_OFFSET))(this);
	}
};
