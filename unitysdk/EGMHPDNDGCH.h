#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EGMHPDNDGCH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16B41BB0)
#define EGMHPDNDGCH_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EGMHPDNDGCH_CJHGCEBHKAH_OFFSET UNITYSDK_OFFSET(0x79B350)
#define EGMHPDNDGCH_ECLPHLFMNAJ_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define EGMHPDNDGCH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EGMHPDNDGCH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EGMHPDNDGCH_HABMNJBCMPD_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define EGMHPDNDGCH_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define EGMHPDNDGCH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EGMHPDNDGCH_TypeDefinitionIndex = 16953;

struct alignas(4) EGMHPDNDGCH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGMHPDNDGCH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EGMHPDNDGCH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::EGMHPDNDGCH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EGMHPDNDGCH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EGMHPDNDGCH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* HABMNJBCMPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGMHPDNDGCH_HABMNJBCMPD_OFFSET))(this);
	}

	::System::Boolean CJHGCEBHKAH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + EGMHPDNDGCH_CJHGCEBHKAH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGMHPDNDGCH_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 ECLPHLFMNAJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGMHPDNDGCH_ECLPHLFMNAJ_OFFSET))(this);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGMHPDNDGCH_NENCLCNECHM_OFFSET))(this);
	}

	/*
	::EGMHPDNDGCH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EGMHPDNDGCH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EGMHPDNDGCH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
