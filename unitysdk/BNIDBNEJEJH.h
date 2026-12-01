#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MBEJEDDNLOH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BNIDBNEJEJH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16B18790)
#define BNIDBNEJEJH_BPEACLGADJL_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BNIDBNEJEJH_CDPEJIBIIAC_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define BNIDBNEJEJH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BNIDBNEJEJH_FNCKDLBNHBJ_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define BNIDBNEJEJH_GBPNDGDELDC_OFFSET UNITYSDK_OFFSET(0x79B560)
#define BNIDBNEJEJH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BNIDBNEJEJH_GPDNGHNGCFA_OFFSET UNITYSDK_OFFSET(0x79F410)
#define BNIDBNEJEJH_HDICNPBKGAA_OFFSET UNITYSDK_OFFSET(0x809330)
#define BNIDBNEJEJH_KIAPMLCPCKA_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define BNIDBNEJEJH_KJEIHJGMDLD_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define BNIDBNEJEJH_KLMLLBNMHDJ_OFFSET UNITYSDK_OFFSET(0x79F390)
#define BNIDBNEJEJH_MBCFIIBADAD_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define BNIDBNEJEJH_NJPCIOPAIBL_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define BNIDBNEJEJH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BNIDBNEJEJH_TypeDefinitionIndex = 10872;

struct alignas(4) BNIDBNEJEJH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIDBNEJEJH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BNIDBNEJEJH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* CDPEJIBIIAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIDBNEJEJH_CDPEJIBIIAC_OFFSET))(this);
	}

	::System::String* MBCFIIBADAD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIDBNEJEJH_MBCFIIBADAD_OFFSET))(this);
	}

	/*
	static ::BNIDBNEJEJH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BNIDBNEJEJH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BNIDBNEJEJH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* KIAPMLCPCKA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIDBNEJEJH_KIAPMLCPCKA_OFFSET))(this);
	}

	::System::String* KJEIHJGMDLD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIDBNEJEJH_KJEIHJGMDLD_OFFSET))(this);
	}

	::System::Boolean HDICNPBKGAA(::System::Int32 NGPKCPFNILA, ::MBEJEDDNLOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBEJEDDNLOH&))((::PBYTE)hIl2Cpp + BNIDBNEJEJH_HDICNPBKGAA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::BNIDBNEJEJH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BNIDBNEJEJH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BNIDBNEJEJH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* NJPCIOPAIBL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIDBNEJEJH_NJPCIOPAIBL_OFFSET))(this);
	}

	::System::String* KLMLLBNMHDJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIDBNEJEJH_KLMLLBNMHDJ_OFFSET))(this);
	}

	::System::String* GPDNGHNGCFA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIDBNEJEJH_GPDNGHNGCFA_OFFSET))(this);
	}

	::System::Int32 GBPNDGDELDC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIDBNEJEJH_GBPNDGDELDC_OFFSET))(this);
	}

	::System::String* FNCKDLBNHBJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIDBNEJEJH_FNCKDLBNHBJ_OFFSET))(this);
	}

	::System::Int32 BPEACLGADJL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIDBNEJEJH_BPEACLGADJL_OFFSET))(this);
	}
};
