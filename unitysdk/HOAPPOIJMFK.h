#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HOAPPOIJMFK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16C2C810)
#define HOAPPOIJMFK_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HOAPPOIJMFK_CGBPOKDMIEE_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define HOAPPOIJMFK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HOAPPOIJMFK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HOAPPOIJMFK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HOAPPOIJMFK_TypeDefinitionIndex = 11360;

struct alignas(4) HOAPPOIJMFK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOAPPOIJMFK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HOAPPOIJMFK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOAPPOIJMFK_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::HOAPPOIJMFK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HOAPPOIJMFK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HOAPPOIJMFK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::HOAPPOIJMFK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HOAPPOIJMFK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HOAPPOIJMFK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* CGBPOKDMIEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOAPPOIJMFK_CGBPOKDMIEE_OFFSET))(this);
	}
};
