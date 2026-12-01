#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MLCHPCHBIMO_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MLCHPCHBIMO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MLCHPCHBIMO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MLCHPCHBIMO_KIDMDBKEEJN_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define MLCHPCHBIMO_KLNPDLALOPG_OFFSET UNITYSDK_OFFSET(0x7B8220)
#define MLCHPCHBIMO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MLCHPCHBIMO_TypeDefinitionIndex = 13677;

struct alignas(4) MLCHPCHBIMO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLCHPCHBIMO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MLCHPCHBIMO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLCHPCHBIMO_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::MLCHPCHBIMO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MLCHPCHBIMO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MLCHPCHBIMO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean KLNPDLALOPG(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + MLCHPCHBIMO_KLNPDLALOPG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 KIDMDBKEEJN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLCHPCHBIMO_KIDMDBKEEJN_OFFSET))(this);
	}
};
