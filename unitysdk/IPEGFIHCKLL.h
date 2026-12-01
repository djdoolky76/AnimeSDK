#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IPEGFIHCKLL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1455F040)
#define IPEGFIHCKLL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IPEGFIHCKLL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IPEGFIHCKLL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IPEGFIHCKLL_OPALFNJPKNH_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define IPEGFIHCKLL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IPEGFIHCKLL_TypeDefinitionIndex = 12357;

struct alignas(4) IPEGFIHCKLL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPEGFIHCKLL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IPEGFIHCKLL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::IPEGFIHCKLL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IPEGFIHCKLL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IPEGFIHCKLL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* OPALFNJPKNH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPEGFIHCKLL_OPALFNJPKNH_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPEGFIHCKLL_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::IPEGFIHCKLL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IPEGFIHCKLL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IPEGFIHCKLL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
