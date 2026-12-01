#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define BKKGKIGALLA_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BKKGKIGALLA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BKKGKIGALLA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BKKGKIGALLA_HKMLBGFLMLM_OFFSET UNITYSDK_OFFSET(0x79C250)
#define BKKGKIGALLA_JPDDLCJENPO_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define BKKGKIGALLA_MLAJMEPGLDK_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define BKKGKIGALLA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BKKGKIGALLA_TypeDefinitionIndex = 17173;

struct alignas(4) BKKGKIGALLA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKKGKIGALLA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BKKGKIGALLA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 JPDDLCJENPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKKGKIGALLA_JPDDLCJENPO_OFFSET))(this);
	}

	::System::Int32 HKMLBGFLMLM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKKGKIGALLA_HKMLBGFLMLM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKKGKIGALLA_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 MLAJMEPGLDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKKGKIGALLA_MLAJMEPGLDK_OFFSET))(this);
	}

	/*
	::BKKGKIGALLA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BKKGKIGALLA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BKKGKIGALLA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
