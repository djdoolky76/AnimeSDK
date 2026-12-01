#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Struct.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define OGODNEKBCMM_CJCOONKABIP_OFFSET UNITYSDK_OFFSET(0x7AA270)
#define OGODNEKBCMM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OGODNEKBCMM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OGODNEKBCMM_LPMKFODCIOP_OFFSET UNITYSDK_OFFSET(0x7AA2A0)
#define OGODNEKBCMM_PPMOANFPADG_OFFSET UNITYSDK_OFFSET(0x7AA240)
#define OGODNEKBCMM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OGODNEKBCMM_TypeDefinitionIndex = 16414;

struct alignas(4) OGODNEKBCMM
{
	::FlatBuffers::Struct AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGODNEKBCMM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OGODNEKBCMM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 PPMOANFPADG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGODNEKBCMM_PPMOANFPADG_OFFSET))(this);
	}

	/*
	::OGODNEKBCMM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OGODNEKBCMM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OGODNEKBCMM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 LPMKFODCIOP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGODNEKBCMM_LPMKFODCIOP_OFFSET))(this);
	}

	::System::Int32 CJCOONKABIP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGODNEKBCMM_CJCOONKABIP_OFFSET))(this);
	}
};
