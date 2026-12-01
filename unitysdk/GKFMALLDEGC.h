#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GKFMALLDEGC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x149488A0)
#define GKFMALLDEGC_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GKFMALLDEGC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GKFMALLDEGC_GCELPMEDENF_OFFSET UNITYSDK_OFFSET(0x79F910)
#define GKFMALLDEGC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GKFMALLDEGC_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define GKFMALLDEGC_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define GKFMALLDEGC_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x79B640)
#define GKFMALLDEGC_OFPOAELPBPM_OFFSET UNITYSDK_OFFSET(0x79B490)
#define GKFMALLDEGC_ONDLKPIOGKP_OFFSET UNITYSDK_OFFSET(0x79F390)
#define GKFMALLDEGC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GKFMALLDEGC_TypeDefinitionIndex = 13548;

struct alignas(4) GKFMALLDEGC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKFMALLDEGC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKFMALLDEGC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKFMALLDEGC_HDBDPOJPCAG_OFFSET))(this);
	}

	/*
	::GKFMALLDEGC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GKFMALLDEGC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKFMALLDEGC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 OFPOAELPBPM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKFMALLDEGC_OFPOAELPBPM_OFFSET))(this);
	}

	::System::String* ONDLKPIOGKP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKFMALLDEGC_ONDLKPIOGKP_OFFSET))(this);
	}

	/*
	static ::GKFMALLDEGC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GKFMALLDEGC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GKFMALLDEGC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* GCELPMEDENF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKFMALLDEGC_GCELPMEDENF_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKFMALLDEGC_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKFMALLDEGC_NENCLCNECHM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKFMALLDEGC_BHPEICEOEGE_OFFSET))(this);
	}
};
