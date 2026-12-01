#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HNGKOIGODIO_DLPGFEAECCG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HNGKOIGODIO_DPEPCBAINOF_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define HNGKOIGODIO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HNGKOIGODIO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HNGKOIGODIO_HNCFDIPFAKC_OFFSET UNITYSDK_OFFSET(0x79C250)
#define HNGKOIGODIO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HNGKOIGODIO_TypeDefinitionIndex = 15393;

struct alignas(4) HNGKOIGODIO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNGKOIGODIO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HNGKOIGODIO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::HNGKOIGODIO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HNGKOIGODIO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HNGKOIGODIO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* DPEPCBAINOF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNGKOIGODIO_DPEPCBAINOF_OFFSET))(this);
	}

	::System::Int32 DLPGFEAECCG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNGKOIGODIO_DLPGFEAECCG_OFFSET))(this);
	}

	::System::Int32 HNCFDIPFAKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNGKOIGODIO_HNCFDIPFAKC_OFFSET))(this);
	}
};
