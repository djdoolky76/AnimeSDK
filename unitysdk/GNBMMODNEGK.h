#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GNBMMODNEGK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x188EDD00)
#define GNBMMODNEGK_DMBONGIFOLP_OFFSET UNITYSDK_OFFSET(0x79F390)
#define GNBMMODNEGK_EJOPPJHMFHA_OFFSET UNITYSDK_OFFSET(0x7A2220)
#define GNBMMODNEGK_EMHCGHBOBPN_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define GNBMMODNEGK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GNBMMODNEGK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GNBMMODNEGK_IPJFJDNIFIL_OFFSET UNITYSDK_OFFSET(0x79C250)
#define GNBMMODNEGK_JFCLGMMAMJL_OFFSET UNITYSDK_OFFSET(0x79B560)
#define GNBMMODNEGK_LDAAPPKDDAJ_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define GNBMMODNEGK_MPEGGDAPJBA_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define GNBMMODNEGK_MPLKPJCPDLE_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define GNBMMODNEGK_OGCJHKLHLCM_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define GNBMMODNEGK_PDGJDPNMPHC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GNBMMODNEGK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GNBMMODNEGK_TypeDefinitionIndex = 17028;

struct alignas(4) GNBMMODNEGK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNBMMODNEGK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNBMMODNEGK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* MPEGGDAPJBA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNBMMODNEGK_MPEGGDAPJBA_OFFSET))(this);
	}

	::System::String* DMBONGIFOLP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNBMMODNEGK_DMBONGIFOLP_OFFSET))(this);
	}

	/*
	static ::GNBMMODNEGK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GNBMMODNEGK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GNBMMODNEGK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean EMHCGHBOBPN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GNBMMODNEGK_EMHCGHBOBPN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 IPJFJDNIFIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GNBMMODNEGK_IPJFJDNIFIL_OFFSET))(this);
	}

	/*
	::GNBMMODNEGK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GNBMMODNEGK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNBMMODNEGK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 JFCLGMMAMJL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GNBMMODNEGK_JFCLGMMAMJL_OFFSET))(this);
	}

	::System::Int32 PDGJDPNMPHC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GNBMMODNEGK_PDGJDPNMPHC_OFFSET))(this);
	}

	::System::String* OGCJHKLHLCM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNBMMODNEGK_OGCJHKLHLCM_OFFSET))(this);
	}

	::System::String* LDAAPPKDDAJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNBMMODNEGK_LDAAPPKDDAJ_OFFSET))(this);
	}

	::System::Int32 MPLKPJCPDLE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GNBMMODNEGK_MPLKPJCPDLE_OFFSET))(this);
	}

	::System::Boolean EJOPPJHMFHA(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + GNBMMODNEGK_EJOPPJHMFHA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
