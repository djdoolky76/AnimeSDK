#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define JGFOKCGONMP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JGFOKCGONMP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JGFOKCGONMP_OMENCOHEPLK_1_OFFSET UNITYSDK_OFFSET(0x17440C60)
#define JGFOKCGONMP_OMENCOHEPLK_OFFSET UNITYSDK_OFFSET(0x17440C20)
#define JGFOKCGONMP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JGFOKCGONMP_TypeDefinitionIndex = 12330;

struct alignas(4) JGFOKCGONMP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGFOKCGONMP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JGFOKCGONMP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::JGFOKCGONMP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JGFOKCGONMP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JGFOKCGONMP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::JGFOKCGONMP OMENCOHEPLK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JGFOKCGONMP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JGFOKCGONMP_OMENCOHEPLK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::JGFOKCGONMP OMENCOHEPLK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JGFOKCGONMP CCPFNEJPEPE)
	{
		return ((::JGFOKCGONMP(*)(::FlatBuffers::ByteBuffer*, ::JGFOKCGONMP))((::PBYTE)hIl2Cpp + JGFOKCGONMP_OMENCOHEPLK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
