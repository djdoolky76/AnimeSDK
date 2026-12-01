#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define LOAIOHIFFKL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LOAIOHIFFKL_DGJCCHBFCML_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define LOAIOHIFFKL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LOAIOHIFFKL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LOAIOHIFFKL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LOAIOHIFFKL_TypeDefinitionIndex = 9813;

struct alignas(4) LOAIOHIFFKL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOAIOHIFFKL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LOAIOHIFFKL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOAIOHIFFKL_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 DGJCCHBFCML()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOAIOHIFFKL_DGJCCHBFCML_OFFSET))(this);
	}

	/*
	::LOAIOHIFFKL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LOAIOHIFFKL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LOAIOHIFFKL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
