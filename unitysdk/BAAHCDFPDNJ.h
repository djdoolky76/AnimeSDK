#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BAAHCDFPDNJ_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x149A40E0)
#define BAAHCDFPDNJ_CGKNHEBENCO_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define BAAHCDFPDNJ_EMCLLICCLPI_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define BAAHCDFPDNJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BAAHCDFPDNJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BAAHCDFPDNJ_JCFILLMHGBA_OFFSET UNITYSDK_OFFSET(0x7AAD30)
#define BAAHCDFPDNJ_KJLNFNNOMKO_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define BAAHCDFPDNJ_MLFPBFBILCC_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define BAAHCDFPDNJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BAAHCDFPDNJ_TypeDefinitionIndex = 10193;

struct alignas(4) BAAHCDFPDNJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAAHCDFPDNJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BAAHCDFPDNJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::BAAHCDFPDNJ AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::String* GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BAAHCDFPDNJ(*)(::System::Int32, ::System::String*, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BAAHCDFPDNJ_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* CGKNHEBENCO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAAHCDFPDNJ_CGKNHEBENCO_OFFSET))(this);
	}

	::System::String* KJLNFNNOMKO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAAHCDFPDNJ_KJLNFNNOMKO_OFFSET))(this);
	}

	::System::Span_1_9011FAD97750D224<::System::Byte> JCFILLMHGBA()
	{
		return ((::System::Span_1_9011FAD97750D224<::System::Byte>(*)(::PVOID))((::PBYTE)hIl2Cpp + BAAHCDFPDNJ_JCFILLMHGBA_OFFSET))(this);
	}

	::System::String* EMCLLICCLPI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAAHCDFPDNJ_EMCLLICCLPI_OFFSET))(this);
	}

	/*
	::BAAHCDFPDNJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BAAHCDFPDNJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BAAHCDFPDNJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* MLFPBFBILCC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAAHCDFPDNJ_MLFPBFBILCC_OFFSET))(this);
	}
};
