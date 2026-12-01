#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Struct.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define MLCAEBPDGLG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MLCAEBPDGLG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MLCAEBPDGLG_LPMKFODCIOP_OFFSET UNITYSDK_OFFSET(0x7AA240)
#define MLCAEBPDGLG_PPMOANFPADG_OFFSET UNITYSDK_OFFSET(0x7AA270)
#define MLCAEBPDGLG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MLCAEBPDGLG_TypeDefinitionIndex = 9904;

struct alignas(4) MLCAEBPDGLG
{
	::FlatBuffers::Struct AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLCAEBPDGLG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MLCAEBPDGLG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 PPMOANFPADG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLCAEBPDGLG_PPMOANFPADG_OFFSET))(this);
	}

	/*
	::MLCAEBPDGLG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MLCAEBPDGLG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MLCAEBPDGLG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 LPMKFODCIOP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLCAEBPDGLG_LPMKFODCIOP_OFFSET))(this);
	}
};
