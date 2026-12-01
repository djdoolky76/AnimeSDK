#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HFIIIOCOIMP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HFIIIOCOIMP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HFIIIOCOIMP_GLBBBLLEEFH_1_OFFSET UNITYSDK_OFFSET(0x16DFC540)
#define HFIIIOCOIMP_GLBBBLLEEFH_OFFSET UNITYSDK_OFFSET(0x16DFC500)
#define HFIIIOCOIMP_IIFEACJMLLC_OFFSET UNITYSDK_OFFSET(0x7A8F10)
#define HFIIIOCOIMP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HFIIIOCOIMP_TypeDefinitionIndex = 13784;

struct alignas(4) HFIIIOCOIMP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFIIIOCOIMP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HFIIIOCOIMP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* IIFEACJMLLC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFIIIOCOIMP_IIFEACJMLLC_OFFSET))(this);
	}

	/*
	static ::HFIIIOCOIMP GLBBBLLEEFH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HFIIIOCOIMP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HFIIIOCOIMP_GLBBBLLEEFH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::HFIIIOCOIMP GLBBBLLEEFH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HFIIIOCOIMP CCPFNEJPEPE)
	{
		return ((::HFIIIOCOIMP(*)(::FlatBuffers::ByteBuffer*, ::HFIIIOCOIMP))((::PBYTE)hIl2Cpp + HFIIIOCOIMP_GLBBBLLEEFH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::HFIIIOCOIMP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HFIIIOCOIMP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HFIIIOCOIMP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
