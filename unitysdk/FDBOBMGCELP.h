#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FDBOBMGCELP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FDBOBMGCELP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FDBOBMGCELP_FOAMJGOEEFP_OFFSET UNITYSDK_OFFSET(0x79B640)
#define FDBOBMGCELP_GAOJMPEOIJN_OFFSET UNITYSDK_OFFSET(0x79C250)
#define FDBOBMGCELP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FDBOBMGCELP_GNPOGDBEPLD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define FDBOBMGCELP_JJLLLKJJNNP_OFFSET UNITYSDK_OFFSET(0x79B490)
#define FDBOBMGCELP_OANBKLPFDFO_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define FDBOBMGCELP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FDBOBMGCELP_TypeDefinitionIndex = 9271;

struct alignas(4) FDBOBMGCELP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDBOBMGCELP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FDBOBMGCELP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* OANBKLPFDFO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDBOBMGCELP_OANBKLPFDFO_OFFSET))(this);
	}

	::System::Int32 FOAMJGOEEFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDBOBMGCELP_FOAMJGOEEFP_OFFSET))(this);
	}

	::System::Int32 JJLLLKJJNNP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDBOBMGCELP_JJLLLKJJNNP_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDBOBMGCELP_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::FDBOBMGCELP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FDBOBMGCELP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FDBOBMGCELP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GNPOGDBEPLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDBOBMGCELP_GNPOGDBEPLD_OFFSET))(this);
	}

	::System::Int32 GAOJMPEOIJN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDBOBMGCELP_GAOJMPEOIJN_OFFSET))(this);
	}
};
