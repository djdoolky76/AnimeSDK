#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define KNBEPGFJDME_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1891C620)
#define KNBEPGFJDME_BOAPMCCPDCF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KNBEPGFJDME_FFFJBBNLFAF_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define KNBEPGFJDME_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KNBEPGFJDME_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KNBEPGFJDME___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KNBEPGFJDME_TypeDefinitionIndex = 11382;

struct alignas(4) KNBEPGFJDME
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNBEPGFJDME_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNBEPGFJDME___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 FFFJBBNLFAF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KNBEPGFJDME_FFFJBBNLFAF_OFFSET))(this);
	}

	/*
	static ::KNBEPGFJDME AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KNBEPGFJDME(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KNBEPGFJDME_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BOAPMCCPDCF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KNBEPGFJDME_BOAPMCCPDCF_OFFSET))(this);
	}

	/*
	::KNBEPGFJDME FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KNBEPGFJDME(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNBEPGFJDME_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
