#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define HOBOJLFCCFA_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HOBOJLFCCFA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HOBOJLFCCFA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HOBOJLFCCFA_IMDHEAJLNJM_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define HOBOJLFCCFA_ODHBNNHDHBJ_OFFSET UNITYSDK_OFFSET(0x79B350)
#define HOBOJLFCCFA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HOBOJLFCCFA_TypeDefinitionIndex = 14989;

struct alignas(4) HOBOJLFCCFA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOBOJLFCCFA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HOBOJLFCCFA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean ODHBNNHDHBJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HOBOJLFCCFA_ODHBNNHDHBJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOBOJLFCCFA_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 IMDHEAJLNJM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOBOJLFCCFA_IMDHEAJLNJM_OFFSET))(this);
	}

	/*
	::HOBOJLFCCFA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HOBOJLFCCFA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HOBOJLFCCFA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
