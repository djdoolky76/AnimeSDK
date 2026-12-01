#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define NAKPNNHHBCG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NAKPNNHHBCG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NAKPNNHHBCG_HDFOJFBJOBD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define NAKPNNHHBCG_KIPBJLDGJIM_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define NAKPNNHHBCG_MPACENACDCA_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NAKPNNHHBCG_OENPEPBDEEE_OFFSET UNITYSDK_OFFSET(0x79C250)
#define NAKPNNHHBCG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NAKPNNHHBCG_TypeDefinitionIndex = 13061;

struct alignas(4) NAKPNNHHBCG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAKPNNHHBCG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NAKPNNHHBCG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::NAKPNNHHBCG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NAKPNNHHBCG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NAKPNNHHBCG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 HDFOJFBJOBD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAKPNNHHBCG_HDFOJFBJOBD_OFFSET))(this);
	}

	::System::Int32 OENPEPBDEEE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAKPNNHHBCG_OENPEPBDEEE_OFFSET))(this);
	}

	::System::Int32 MPACENACDCA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAKPNNHHBCG_MPACENACDCA_OFFSET))(this);
	}

	::System::Int32 KIPBJLDGJIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAKPNNHHBCG_KIPBJLDGJIM_OFFSET))(this);
	}
};
