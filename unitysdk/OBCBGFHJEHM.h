#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Struct.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define OBCBGFHJEHM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OBCBGFHJEHM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OBCBGFHJEHM_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x7AA270)
#define OBCBGFHJEHM_MJILHBIJHBG_OFFSET UNITYSDK_OFFSET(0x7AA240)
#define OBCBGFHJEHM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OBCBGFHJEHM_TypeDefinitionIndex = 16981;

struct alignas(4) OBCBGFHJEHM
{
	::FlatBuffers::Struct AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBCBGFHJEHM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBCBGFHJEHM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBCBGFHJEHM_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::Int32 MJILHBIJHBG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBCBGFHJEHM_MJILHBIJHBG_OFFSET))(this);
	}

	/*
	::OBCBGFHJEHM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OBCBGFHJEHM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBCBGFHJEHM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
