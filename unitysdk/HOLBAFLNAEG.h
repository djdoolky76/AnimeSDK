#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HOLBAFLNAEG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18D3E5C0)
#define HOLBAFLNAEG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HOLBAFLNAEG_DJAFFENNHOD_OFFSET UNITYSDK_OFFSET(0x7A8C50)
#define HOLBAFLNAEG_FIJKBMKDBKM_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define HOLBAFLNAEG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HOLBAFLNAEG_FKAHGJBIPFH_OFFSET UNITYSDK_OFFSET(0x79C190)
#define HOLBAFLNAEG_FKPHBBIKKEA_OFFSET UNITYSDK_OFFSET(0x7A0500)
#define HOLBAFLNAEG_GCBGPOLBODM_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define HOLBAFLNAEG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HOLBAFLNAEG_GNPOGDBEPLD_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define HOLBAFLNAEG_ICEBGELEDGP_OFFSET UNITYSDK_OFFSET(0x79E330)
#define HOLBAFLNAEG_JGMEPOKOIDC_OFFSET UNITYSDK_OFFSET(0x7A87C0)
#define HOLBAFLNAEG_MGIMPELAKOA_OFFSET UNITYSDK_OFFSET(0x79F550)
#define HOLBAFLNAEG_OJJKCDMBDNG_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define HOLBAFLNAEG_OOCMJFJEFCK_OFFSET UNITYSDK_OFFSET(0x79C1F0)
#define HOLBAFLNAEG_PBAPDFJPJNK_OFFSET UNITYSDK_OFFSET(0x8177E0)
#define HOLBAFLNAEG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HOLBAFLNAEG_TypeDefinitionIndex = 14400;

struct alignas(4) HOLBAFLNAEG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLBAFLNAEG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HOLBAFLNAEG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GCBGPOLBODM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLBAFLNAEG_GCBGPOLBODM_OFFSET))(this);
	}

	::System::String* OJJKCDMBDNG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLBAFLNAEG_OJJKCDMBDNG_OFFSET))(this);
	}

	/*
	::HOLBAFLNAEG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HOLBAFLNAEG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HOLBAFLNAEG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GNPOGDBEPLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLBAFLNAEG_GNPOGDBEPLD_OFFSET))(this);
	}

	::System::Int32 FKAHGJBIPFH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLBAFLNAEG_FKAHGJBIPFH_OFFSET))(this);
	}

	::System::Boolean JGMEPOKOIDC(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + HOLBAFLNAEG_JGMEPOKOIDC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* FIJKBMKDBKM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLBAFLNAEG_FIJKBMKDBKM_OFFSET))(this);
	}

	::System::Int32 DJAFFENNHOD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLBAFLNAEG_DJAFFENNHOD_OFFSET))(this);
	}

	::System::String* FKPHBBIKKEA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLBAFLNAEG_FKPHBBIKKEA_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLBAFLNAEG_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Single PBAPDFJPJNK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLBAFLNAEG_PBAPDFJPJNK_OFFSET))(this);
	}

	::System::Int32 OOCMJFJEFCK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLBAFLNAEG_OOCMJFJEFCK_OFFSET))(this);
	}

	::System::String* ICEBGELEDGP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLBAFLNAEG_ICEBGELEDGP_OFFSET))(this);
	}

	::System::Boolean MGIMPELAKOA(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + HOLBAFLNAEG_MGIMPELAKOA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::HOLBAFLNAEG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HOLBAFLNAEG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HOLBAFLNAEG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
