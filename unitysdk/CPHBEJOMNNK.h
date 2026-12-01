#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CPHBEJOMNNK_AAPDLMMPGNO_OFFSET UNITYSDK_OFFSET(0x79F390)
#define CPHBEJOMNNK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x168A2780)
#define CPHBEJOMNNK_BHGGAFNBPOP_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define CPHBEJOMNNK_CLPPJOGGJAM_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define CPHBEJOMNNK_ENFEJGHKODI_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define CPHBEJOMNNK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CPHBEJOMNNK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CPHBEJOMNNK_HMIJKCLGPIJ_OFFSET UNITYSDK_OFFSET(0x79C250)
#define CPHBEJOMNNK_KKPCCLDBKIK_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define CPHBEJOMNNK_LHOEJMOEGKK_OFFSET UNITYSDK_OFFSET(0x79F410)
#define CPHBEJOMNNK_OOABHNHMBPI_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define CPHBEJOMNNK_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CPHBEJOMNNK_PLNECAFAAKD_OFFSET UNITYSDK_OFFSET(0x79F910)
#define CPHBEJOMNNK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CPHBEJOMNNK_TypeDefinitionIndex = 10526;

struct alignas(4) CPHBEJOMNNK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPHBEJOMNNK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CPHBEJOMNNK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OOABHNHMBPI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPHBEJOMNNK_OOABHNHMBPI_OFFSET))(this);
	}

	::System::String* ENFEJGHKODI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPHBEJOMNNK_ENFEJGHKODI_OFFSET))(this);
	}

	/*
	::CPHBEJOMNNK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CPHBEJOMNNK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CPHBEJOMNNK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPHBEJOMNNK_OOKEEBOKIJF_OFFSET))(this);
	}

	::System::String* BHGGAFNBPOP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPHBEJOMNNK_BHGGAFNBPOP_OFFSET))(this);
	}

	::System::String* PLNECAFAAKD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPHBEJOMNNK_PLNECAFAAKD_OFFSET))(this);
	}

	::System::Int32 HMIJKCLGPIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPHBEJOMNNK_HMIJKCLGPIJ_OFFSET))(this);
	}

	::System::String* AAPDLMMPGNO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPHBEJOMNNK_AAPDLMMPGNO_OFFSET))(this);
	}

	/*
	static ::CPHBEJOMNNK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CPHBEJOMNNK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CPHBEJOMNNK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* KKPCCLDBKIK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPHBEJOMNNK_KKPCCLDBKIK_OFFSET))(this);
	}

	::System::String* CLPPJOGGJAM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPHBEJOMNNK_CLPPJOGGJAM_OFFSET))(this);
	}

	::System::String* LHOEJMOEGKK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPHBEJOMNNK_LHOEJMOEGKK_OFFSET))(this);
	}
};
