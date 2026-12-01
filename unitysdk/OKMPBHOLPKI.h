#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OKMPBHOLPKI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1DA28D40)
#define OKMPBHOLPKI_BCEHHPCLAFJ_OFFSET UNITYSDK_OFFSET(0x79E250)
#define OKMPBHOLPKI_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OKMPBHOLPKI_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define OKMPBHOLPKI_FFPHPMKJNEH_OFFSET UNITYSDK_OFFSET(0x7A0280)
#define OKMPBHOLPKI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OKMPBHOLPKI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OKMPBHOLPKI_GFGILNGAEMP_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define OKMPBHOLPKI_GHLPLNKHADC_OFFSET UNITYSDK_OFFSET(0x7B92A0)
#define OKMPBHOLPKI_GMGCFLFBJBB_OFFSET UNITYSDK_OFFSET(0x7AB670)
#define OKMPBHOLPKI_HAJCMBBAHKN_OFFSET UNITYSDK_OFFSET(0x79E330)
#define OKMPBHOLPKI_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define OKMPBHOLPKI_HJABDMIMMAK_OFFSET UNITYSDK_OFFSET(0x79FEC0)
#define OKMPBHOLPKI_HPFNNBIHOAD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define OKMPBHOLPKI_ILEMODGCBFB_OFFSET UNITYSDK_OFFSET(0x79DEC0)
#define OKMPBHOLPKI_JEPCAOIJNHG_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define OKMPBHOLPKI_JMBEHEIGJHH_OFFSET UNITYSDK_OFFSET(0x8137A0)
#define OKMPBHOLPKI_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define OKMPBHOLPKI_LEFKNDKCIHD_OFFSET UNITYSDK_OFFSET(0x79E4B0)
#define OKMPBHOLPKI_MAHDJPDOPNM_OFFSET UNITYSDK_OFFSET(0x79F910)
#define OKMPBHOLPKI_OPALFNJPKNH_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define OKMPBHOLPKI_PBHAMJCLAKP_OFFSET UNITYSDK_OFFSET(0x7A0500)
#define OKMPBHOLPKI_PCNAJHKGCDK_OFFSET UNITYSDK_OFFSET(0x797F10)
#define OKMPBHOLPKI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OKMPBHOLPKI_TypeDefinitionIndex = 16200;

struct alignas(4) OKMPBHOLPKI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMPBHOLPKI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKMPBHOLPKI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMPBHOLPKI_ELNBPOACCMK_OFFSET))(this);
	}

	::System::String* HAJCMBBAHKN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMPBHOLPKI_HAJCMBBAHKN_OFFSET))(this);
	}

	::System::Int32 PCNAJHKGCDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMPBHOLPKI_PCNAJHKGCDK_OFFSET))(this);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMPBHOLPKI_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::String* MAHDJPDOPNM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMPBHOLPKI_MAHDJPDOPNM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMPBHOLPKI_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* JEPCAOIJNHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMPBHOLPKI_JEPCAOIJNHG_OFFSET))(this);
	}

	::System::String* LEFKNDKCIHD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMPBHOLPKI_LEFKNDKCIHD_OFFSET))(this);
	}

	/*
	static ::OKMPBHOLPKI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OKMPBHOLPKI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OKMPBHOLPKI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* GFGILNGAEMP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMPBHOLPKI_GFGILNGAEMP_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMPBHOLPKI_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Int32 ILEMODGCBFB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMPBHOLPKI_ILEMODGCBFB_OFFSET))(this);
	}

	/*
	::OKMPBHOLPKI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OKMPBHOLPKI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKMPBHOLPKI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* PBHAMJCLAKP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMPBHOLPKI_PBHAMJCLAKP_OFFSET))(this);
	}

	::System::String* HJABDMIMMAK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMPBHOLPKI_HJABDMIMMAK_OFFSET))(this);
	}

	::System::String* OPALFNJPKNH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMPBHOLPKI_OPALFNJPKNH_OFFSET))(this);
	}

	::System::Int32 HPFNNBIHOAD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMPBHOLPKI_HPFNNBIHOAD_OFFSET))(this);
	}

	::System::Boolean BCEHHPCLAFJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OKMPBHOLPKI_BCEHHPCLAFJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 GMGCFLFBJBB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMPBHOLPKI_GMGCFLFBJBB_OFFSET))(this);
	}

	::System::String* FFPHPMKJNEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMPBHOLPKI_FFPHPMKJNEH_OFFSET))(this);
	}

	::System::String* GHLPLNKHADC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMPBHOLPKI_GHLPLNKHADC_OFFSET))(this);
	}

	::System::Boolean JMBEHEIGJHH(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + OKMPBHOLPKI_JMBEHEIGJHH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
