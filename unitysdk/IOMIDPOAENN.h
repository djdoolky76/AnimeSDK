#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define IOMIDPOAENN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IOMIDPOAENN_DAOOCHHAMHH_OFFSET UNITYSDK_OFFSET(0x79C250)
#define IOMIDPOAENN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IOMIDPOAENN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IOMIDPOAENN_GKNEMANBICM_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define IOMIDPOAENN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IOMIDPOAENN_TypeDefinitionIndex = 17841;

struct alignas(4) IOMIDPOAENN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOMIDPOAENN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IOMIDPOAENN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::IOMIDPOAENN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IOMIDPOAENN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IOMIDPOAENN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 DAOOCHHAMHH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOMIDPOAENN_DAOOCHHAMHH_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOMIDPOAENN_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 GKNEMANBICM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOMIDPOAENN_GKNEMANBICM_OFFSET))(this);
	}
};
