#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CIOKJDKLMDA_ADGKNPOOPLC_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define CIOKJDKLMDA_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79B490)
#define CIOKJDKLMDA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CIOKJDKLMDA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CIOKJDKLMDA_HGELAJDDNGC_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define CIOKJDKLMDA_OBNMKFEIKHN_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define CIOKJDKLMDA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CIOKJDKLMDA_TypeDefinitionIndex = 13124;

struct alignas(4) CIOKJDKLMDA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIOKJDKLMDA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIOKJDKLMDA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::CIOKJDKLMDA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CIOKJDKLMDA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIOKJDKLMDA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIOKJDKLMDA_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* ADGKNPOOPLC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIOKJDKLMDA_ADGKNPOOPLC_OFFSET))(this);
	}

	::System::Int32 HGELAJDDNGC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIOKJDKLMDA_HGELAJDDNGC_OFFSET))(this);
	}

	::System::Int32 OBNMKFEIKHN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIOKJDKLMDA_OBNMKFEIKHN_OFFSET))(this);
	}
};
