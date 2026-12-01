#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OMAIEFPDEAP.h"

namespace FlatBuffers { class ByteBuffer; }

#define BONGIMLHJBN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BONGIMLHJBN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BONGIMLHJBN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BONGIMLHJBN_HAJHEEHNLBM_OFFSET UNITYSDK_OFFSET(0x809BE0)
#define BONGIMLHJBN_LLOCEDICKED_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define BONGIMLHJBN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BONGIMLHJBN_TypeDefinitionIndex = 9717;

struct alignas(4) BONGIMLHJBN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BONGIMLHJBN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BONGIMLHJBN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 LLOCEDICKED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BONGIMLHJBN_LLOCEDICKED_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BONGIMLHJBN_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::BONGIMLHJBN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BONGIMLHJBN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BONGIMLHJBN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean HAJHEEHNLBM(::System::Int32 NGPKCPFNILA, ::OMAIEFPDEAP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OMAIEFPDEAP&))((::PBYTE)hIl2Cpp + BONGIMLHJBN_HAJHEEHNLBM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
