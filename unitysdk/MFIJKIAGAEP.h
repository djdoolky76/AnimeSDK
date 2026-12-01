#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MFIJKIAGAEP_ABONJANGMHC_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define MFIJKIAGAEP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MFIJKIAGAEP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MFIJKIAGAEP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MFIJKIAGAEP_KMKKLEEDGGC_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define MFIJKIAGAEP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MFIJKIAGAEP_TypeDefinitionIndex = 18066;

struct alignas(4) MFIJKIAGAEP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFIJKIAGAEP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MFIJKIAGAEP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MFIJKIAGAEP_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::MFIJKIAGAEP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MFIJKIAGAEP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MFIJKIAGAEP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* ABONJANGMHC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFIJKIAGAEP_ABONJANGMHC_OFFSET))(this);
	}

	::System::String* KMKKLEEDGGC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFIJKIAGAEP_KMKKLEEDGGC_OFFSET))(this);
	}
};
