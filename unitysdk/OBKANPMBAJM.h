#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define OBKANPMBAJM_AKENPCNDJCB_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OBKANPMBAJM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OBKANPMBAJM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OBKANPMBAJM_ILLIJAOGPLJ_OFFSET UNITYSDK_OFFSET(0x79C250)
#define OBKANPMBAJM_OHJECOFEGBE_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define OBKANPMBAJM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OBKANPMBAJM_TypeDefinitionIndex = 10559;

struct alignas(4) OBKANPMBAJM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBKANPMBAJM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBKANPMBAJM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ILLIJAOGPLJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBKANPMBAJM_ILLIJAOGPLJ_OFFSET))(this);
	}

	::System::Int32 AKENPCNDJCB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBKANPMBAJM_AKENPCNDJCB_OFFSET))(this);
	}

	::System::Int32 OHJECOFEGBE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBKANPMBAJM_OHJECOFEGBE_OFFSET))(this);
	}

	/*
	::OBKANPMBAJM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OBKANPMBAJM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBKANPMBAJM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
