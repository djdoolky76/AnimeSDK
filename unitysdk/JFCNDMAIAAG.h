#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JFCNDMAIAAG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JFCNDMAIAAG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JFCNDMAIAAG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JFCNDMAIAAG_OCGFCGDEKKP_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define JFCNDMAIAAG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JFCNDMAIAAG_TypeDefinitionIndex = 14075;

struct alignas(4) JFCNDMAIAAG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFCNDMAIAAG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JFCNDMAIAAG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFCNDMAIAAG_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* OCGFCGDEKKP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFCNDMAIAAG_OCGFCGDEKKP_OFFSET))(this);
	}

	/*
	::JFCNDMAIAAG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JFCNDMAIAAG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JFCNDMAIAAG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
