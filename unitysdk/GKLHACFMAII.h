#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define GKLHACFMAII_DGDNNIDDILI_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define GKLHACFMAII_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GKLHACFMAII_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GKLHACFMAII_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GKLHACFMAII_OKFOAPKPODK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define GKLHACFMAII_OOEEAAOMMJD_OFFSET UNITYSDK_OFFSET(0x79B490)
#define GKLHACFMAII___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GKLHACFMAII_TypeDefinitionIndex = 16048;

struct alignas(4) GKLHACFMAII
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKLHACFMAII_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKLHACFMAII___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OKFOAPKPODK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKLHACFMAII_OKFOAPKPODK_OFFSET))(this);
	}

	::System::Int32 DGDNNIDDILI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKLHACFMAII_DGDNNIDDILI_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKLHACFMAII_HMDEJPBEHFP_OFFSET))(this);
	}

	/*
	::GKLHACFMAII FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GKLHACFMAII(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKLHACFMAII_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 OOEEAAOMMJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKLHACFMAII_OOEEAAOMMJD_OFFSET))(this);
	}
};
