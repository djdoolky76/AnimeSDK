#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define OKJIDNHLADJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OKJIDNHLADJ_FPCMEAKFIIF_1_OFFSET UNITYSDK_OFFSET(0x1D553C30)
#define OKJIDNHLADJ_FPCMEAKFIIF_OFFSET UNITYSDK_OFFSET(0x1D553BF0)
#define OKJIDNHLADJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OKJIDNHLADJ_OKFIAPPGGFG_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define OKJIDNHLADJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OKJIDNHLADJ_TypeDefinitionIndex = 9183;

struct alignas(4) OKJIDNHLADJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKJIDNHLADJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKJIDNHLADJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::OKJIDNHLADJ FPCMEAKFIIF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OKJIDNHLADJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKJIDNHLADJ_FPCMEAKFIIF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::OKJIDNHLADJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OKJIDNHLADJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKJIDNHLADJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OKJIDNHLADJ FPCMEAKFIIF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OKJIDNHLADJ CCPFNEJPEPE)
	{
		return ((::OKJIDNHLADJ(*)(::FlatBuffers::ByteBuffer*, ::OKJIDNHLADJ))((::PBYTE)hIl2Cpp + OKJIDNHLADJ_FPCMEAKFIIF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 OKFIAPPGGFG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKJIDNHLADJ_OKFIAPPGGFG_OFFSET))(this);
	}
};
