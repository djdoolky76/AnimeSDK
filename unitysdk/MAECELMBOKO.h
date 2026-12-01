#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MAECELMBOKO_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MAECELMBOKO_DFABEMMNCKB_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define MAECELMBOKO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MAECELMBOKO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MAECELMBOKO_KIADMBKFKAD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define MAECELMBOKO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MAECELMBOKO_TypeDefinitionIndex = 12501;

struct alignas(4) MAECELMBOKO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAECELMBOKO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MAECELMBOKO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 KIADMBKFKAD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MAECELMBOKO_KIADMBKFKAD_OFFSET))(this);
	}

	::System::String* DFABEMMNCKB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAECELMBOKO_DFABEMMNCKB_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MAECELMBOKO_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::MAECELMBOKO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MAECELMBOKO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MAECELMBOKO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
