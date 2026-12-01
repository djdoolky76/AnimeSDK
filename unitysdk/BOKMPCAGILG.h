#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BOKMPCAGILG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BOKMPCAGILG_DKHBFILBHNB_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define BOKMPCAGILG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BOKMPCAGILG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BOKMPCAGILG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BOKMPCAGILG_TypeDefinitionIndex = 16236;

struct alignas(4) BOKMPCAGILG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOKMPCAGILG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BOKMPCAGILG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BOKMPCAGILG_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* DKHBFILBHNB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOKMPCAGILG_DKHBFILBHNB_OFFSET))(this);
	}

	/*
	::BOKMPCAGILG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BOKMPCAGILG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BOKMPCAGILG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
