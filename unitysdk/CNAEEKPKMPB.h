#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CNAEEKPKMPB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CNAEEKPKMPB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CNAEEKPKMPB_MIFDGAKEDPB_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CNAEEKPKMPB_OMBJAEHMHNG_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define CNAEEKPKMPB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CNAEEKPKMPB_TypeDefinitionIndex = 14227;

struct alignas(4) CNAEEKPKMPB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNAEEKPKMPB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CNAEEKPKMPB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* OMBJAEHMHNG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNAEEKPKMPB_OMBJAEHMHNG_OFFSET))(this);
	}

	::System::Int32 MIFDGAKEDPB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNAEEKPKMPB_MIFDGAKEDPB_OFFSET))(this);
	}

	/*
	::CNAEEKPKMPB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CNAEEKPKMPB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CNAEEKPKMPB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
