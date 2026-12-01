#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Struct.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define BLOAGPMIMGO_ABHDACHBDKF_OFFSET UNITYSDK_OFFSET(0x7AA270)
#define BLOAGPMIMGO_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x7AA2A0)
#define BLOAGPMIMGO_FBOPPBJHFMP_OFFSET UNITYSDK_OFFSET(0x7AA240)
#define BLOAGPMIMGO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BLOAGPMIMGO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BLOAGPMIMGO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BLOAGPMIMGO_TypeDefinitionIndex = 16309;

struct alignas(4) BLOAGPMIMGO
{
	::FlatBuffers::Struct AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLOAGPMIMGO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BLOAGPMIMGO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 FBOPPBJHFMP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLOAGPMIMGO_FBOPPBJHFMP_OFFSET))(this);
	}

	::System::Int32 ABHDACHBDKF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLOAGPMIMGO_ABHDACHBDKF_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLOAGPMIMGO_ELNBPOACCMK_OFFSET))(this);
	}

	/*
	::BLOAGPMIMGO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BLOAGPMIMGO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BLOAGPMIMGO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
