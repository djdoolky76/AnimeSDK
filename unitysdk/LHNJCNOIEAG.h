#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LHNJCNOIEAG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x149764E0)
#define LHNJCNOIEAG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LHNJCNOIEAG_DOGONOAHLCC_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define LHNJCNOIEAG_DPCNHOEHALO_OFFSET UNITYSDK_OFFSET(0x79C250)
#define LHNJCNOIEAG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LHNJCNOIEAG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LHNJCNOIEAG_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x79F390)
#define LHNJCNOIEAG_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x79F730)
#define LHNJCNOIEAG_MOFJHAGMHPI_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define LHNJCNOIEAG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LHNJCNOIEAG_TypeDefinitionIndex = 13006;

struct alignas(4) LHNJCNOIEAG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHNJCNOIEAG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LHNJCNOIEAG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* MOFJHAGMHPI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHNJCNOIEAG_MOFJHAGMHPI_OFFSET))(this);
	}

	/*
	static ::LHNJCNOIEAG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LHNJCNOIEAG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LHNJCNOIEAG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* DOGONOAHLCC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHNJCNOIEAG_DOGONOAHLCC_OFFSET))(this);
	}

	/*
	::LHNJCNOIEAG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LHNJCNOIEAG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LHNJCNOIEAG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 DPCNHOEHALO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LHNJCNOIEAG_DPCNHOEHALO_OFFSET))(this);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHNJCNOIEAG_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LHNJCNOIEAG_JONMICJOGHF_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LHNJCNOIEAG_BHPEICEOEGE_OFFSET))(this);
	}
};
