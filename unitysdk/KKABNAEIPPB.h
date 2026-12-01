#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KKABNAEIPPB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1825A5C0)
#define KKABNAEIPPB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KKABNAEIPPB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KKABNAEIPPB_GCANGMIJBPI_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define KKABNAEIPPB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KKABNAEIPPB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KKABNAEIPPB_TypeDefinitionIndex = 18060;

struct alignas(4) KKABNAEIPPB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKABNAEIPPB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KKABNAEIPPB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::KKABNAEIPPB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KKABNAEIPPB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KKABNAEIPPB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKABNAEIPPB_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::KKABNAEIPPB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KKABNAEIPPB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KKABNAEIPPB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* GCANGMIJBPI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKABNAEIPPB_GCANGMIJBPI_OFFSET))(this);
	}
};
