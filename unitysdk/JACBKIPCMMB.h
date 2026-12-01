#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JACBKIPCMMB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x141DF910)
#define JACBKIPCMMB_AOLMDIBJKLH_OFFSET UNITYSDK_OFFSET(0x797F10)
#define JACBKIPCMMB_BDLIBHGACMH_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define JACBKIPCMMB_DCODFKOKGEL_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define JACBKIPCMMB_DMDIOACCDEH_OFFSET UNITYSDK_OFFSET(0x79F390)
#define JACBKIPCMMB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JACBKIPCMMB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JACBKIPCMMB_GFJKIABEHPB_OFFSET UNITYSDK_OFFSET(0x79C060)
#define JACBKIPCMMB_HABMNJBCMPD_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define JACBKIPCMMB_HDAJIPAELOI_OFFSET UNITYSDK_OFFSET(0x79C0C0)
#define JACBKIPCMMB_IDLPJPFPGOC_OFFSET UNITYSDK_OFFSET(0x7A04B0)
#define JACBKIPCMMB_JHEGPFHLHAM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JACBKIPCMMB_MEJFGIMDPNM_OFFSET UNITYSDK_OFFSET(0x7A0500)
#define JACBKIPCMMB_OILGHMJJDID_OFFSET UNITYSDK_OFFSET(0x79F910)
#define JACBKIPCMMB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JACBKIPCMMB_TypeDefinitionIndex = 13658;

struct alignas(4) JACBKIPCMMB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JACBKIPCMMB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JACBKIPCMMB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GFJKIABEHPB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JACBKIPCMMB_GFJKIABEHPB_OFFSET))(this);
	}

	::System::String* DMDIOACCDEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JACBKIPCMMB_DMDIOACCDEH_OFFSET))(this);
	}

	::System::Boolean IDLPJPFPGOC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JACBKIPCMMB_IDLPJPFPGOC_OFFSET))(this);
	}

	/*
	static ::JACBKIPCMMB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JACBKIPCMMB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JACBKIPCMMB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* OILGHMJJDID()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JACBKIPCMMB_OILGHMJJDID_OFFSET))(this);
	}

	::System::Int32 JHEGPFHLHAM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JACBKIPCMMB_JHEGPFHLHAM_OFFSET))(this);
	}

	::System::String* BDLIBHGACMH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JACBKIPCMMB_BDLIBHGACMH_OFFSET))(this);
	}

	::System::String* HABMNJBCMPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JACBKIPCMMB_HABMNJBCMPD_OFFSET))(this);
	}

	::System::String* MEJFGIMDPNM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JACBKIPCMMB_MEJFGIMDPNM_OFFSET))(this);
	}

	::System::Int32 AOLMDIBJKLH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JACBKIPCMMB_AOLMDIBJKLH_OFFSET))(this);
	}

	::System::Boolean HDAJIPAELOI(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JACBKIPCMMB_HDAJIPAELOI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::JACBKIPCMMB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JACBKIPCMMB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JACBKIPCMMB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* DCODFKOKGEL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JACBKIPCMMB_DCODFKOKGEL_OFFSET))(this);
	}
};
