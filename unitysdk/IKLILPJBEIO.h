#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Struct.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define IKLILPJBEIO_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x7AA240)
#define IKLILPJBEIO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IKLILPJBEIO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IKLILPJBEIO_PIOPLOCOANO_OFFSET UNITYSDK_OFFSET(0x7AA270)
#define IKLILPJBEIO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IKLILPJBEIO_TypeDefinitionIndex = 9957;

struct alignas(4) IKLILPJBEIO
{
	::FlatBuffers::Struct AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLILPJBEIO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IKLILPJBEIO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLILPJBEIO_ELNBPOACCMK_OFFSET))(this);
	}

	/*
	::IKLILPJBEIO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IKLILPJBEIO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IKLILPJBEIO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 PIOPLOCOANO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLILPJBEIO_PIOPLOCOANO_OFFSET))(this);
	}
};
