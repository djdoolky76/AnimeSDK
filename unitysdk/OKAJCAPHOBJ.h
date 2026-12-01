#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define OKAJCAPHOBJ_DEOMIFJCOMJ_1_OFFSET UNITYSDK_OFFSET(0x18C5DD20)
#define OKAJCAPHOBJ_DEOMIFJCOMJ_OFFSET UNITYSDK_OFFSET(0x18C5DC30)
#define OKAJCAPHOBJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OKAJCAPHOBJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OKAJCAPHOBJ_HLPPKDIDCAK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OKAJCAPHOBJ_JNMCOPEMJJA_OFFSET UNITYSDK_OFFSET(0x8259C0)
#define OKAJCAPHOBJ_MLFPHHKEALL_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define OKAJCAPHOBJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OKAJCAPHOBJ_TypeDefinitionIndex = 13385;

struct alignas(4) OKAJCAPHOBJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKAJCAPHOBJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKAJCAPHOBJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::OKAJCAPHOBJ DEOMIFJCOMJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OKAJCAPHOBJ CCPFNEJPEPE)
	{
		return ((::OKAJCAPHOBJ(*)(::FlatBuffers::ByteBuffer*, ::OKAJCAPHOBJ))((::PBYTE)hIl2Cpp + OKAJCAPHOBJ_DEOMIFJCOMJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 HLPPKDIDCAK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKAJCAPHOBJ_HLPPKDIDCAK_OFFSET))(this);
	}

	/*
	static ::OKAJCAPHOBJ DEOMIFJCOMJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OKAJCAPHOBJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKAJCAPHOBJ_DEOMIFJCOMJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::OKAJCAPHOBJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OKAJCAPHOBJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKAJCAPHOBJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 MLFPHHKEALL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKAJCAPHOBJ_MLFPHHKEALL_OFFSET))(this);
	}

	::System::Boolean JNMCOPEMJJA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OKAJCAPHOBJ_JNMCOPEMJJA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
