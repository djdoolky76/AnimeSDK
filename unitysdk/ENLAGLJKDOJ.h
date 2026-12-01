#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define ENLAGLJKDOJ_DMLMNLPAPON_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define ENLAGLJKDOJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ENLAGLJKDOJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ENLAGLJKDOJ_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ENLAGLJKDOJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ENLAGLJKDOJ_TypeDefinitionIndex = 14000;

struct alignas(4) ENLAGLJKDOJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENLAGLJKDOJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENLAGLJKDOJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 DMLMNLPAPON()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENLAGLJKDOJ_DMLMNLPAPON_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENLAGLJKDOJ_HMDEJPBEHFP_OFFSET))(this);
	}

	/*
	::ENLAGLJKDOJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ENLAGLJKDOJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENLAGLJKDOJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
