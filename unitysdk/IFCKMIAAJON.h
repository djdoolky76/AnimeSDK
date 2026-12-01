#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IFCKMIAAJON_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1781A2D0)
#define IFCKMIAAJON_EJBBKHMEAPN_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IFCKMIAAJON_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IFCKMIAAJON_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IFCKMIAAJON_MMFMEMDCHNN_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define IFCKMIAAJON___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IFCKMIAAJON_TypeDefinitionIndex = 11303;

struct alignas(4) IFCKMIAAJON
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFCKMIAAJON_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IFCKMIAAJON___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::IFCKMIAAJON FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IFCKMIAAJON(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IFCKMIAAJON_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 EJBBKHMEAPN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFCKMIAAJON_EJBBKHMEAPN_OFFSET))(this);
	}

	/*
	static ::IFCKMIAAJON AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IFCKMIAAJON(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IFCKMIAAJON_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* MMFMEMDCHNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFCKMIAAJON_MMFMEMDCHNN_OFFSET))(this);
	}
};
