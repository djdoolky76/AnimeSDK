#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Struct.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define ECKKMHGKIKI_FIBDFKMNPED_OFFSET UNITYSDK_OFFSET(0x7AA2A0)
#define ECKKMHGKIKI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ECKKMHGKIKI_GAIJMKLMIEE_OFFSET UNITYSDK_OFFSET(0x7AA240)
#define ECKKMHGKIKI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ECKKMHGKIKI_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x7AA270)
#define ECKKMHGKIKI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ECKKMHGKIKI_TypeDefinitionIndex = 16600;

struct alignas(4) ECKKMHGKIKI
{
	::FlatBuffers::Struct AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECKKMHGKIKI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ECKKMHGKIKI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GAIJMKLMIEE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECKKMHGKIKI_GAIJMKLMIEE_OFFSET))(this);
	}

	::System::Int32 FIBDFKMNPED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECKKMHGKIKI_FIBDFKMNPED_OFFSET))(this);
	}

	/*
	::ECKKMHGKIKI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ECKKMHGKIKI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ECKKMHGKIKI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECKKMHGKIKI_OOKEEBOKIJF_OFFSET))(this);
	}
};
