#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MKLAOKBNFED_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18C3FF60)
#define MKLAOKBNFED_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MKLAOKBNFED_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MKLAOKBNFED_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MKLAOKBNFED_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define MKLAOKBNFED_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define MKLAOKBNFED___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MKLAOKBNFED_TypeDefinitionIndex = 10816;

struct alignas(4) MKLAOKBNFED
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKLAOKBNFED_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MKLAOKBNFED___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKLAOKBNFED_HDBDPOJPCAG_OFFSET))(this);
	}

	/*
	::MKLAOKBNFED FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MKLAOKBNFED(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MKLAOKBNFED_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MKLAOKBNFED AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MKLAOKBNFED(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MKLAOKBNFED_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKLAOKBNFED_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKLAOKBNFED_KKEIOLLBCJM_OFFSET))(this);
	}
};
