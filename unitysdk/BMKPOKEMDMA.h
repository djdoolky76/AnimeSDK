#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BMKPOKEMDMA_ECHKJGODLPH_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define BMKPOKEMDMA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BMKPOKEMDMA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BMKPOKEMDMA_IAPIJGLCKPA_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BMKPOKEMDMA_IDBLDHCOLOF_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define BMKPOKEMDMA_IHDHJKIAHHM_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define BMKPOKEMDMA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BMKPOKEMDMA_TypeDefinitionIndex = 16164;

struct alignas(4) BMKPOKEMDMA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMKPOKEMDMA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BMKPOKEMDMA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 IAPIJGLCKPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMKPOKEMDMA_IAPIJGLCKPA_OFFSET))(this);
	}

	/*
	::BMKPOKEMDMA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BMKPOKEMDMA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BMKPOKEMDMA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* ECHKJGODLPH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMKPOKEMDMA_ECHKJGODLPH_OFFSET))(this);
	}

	::System::String* IHDHJKIAHHM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMKPOKEMDMA_IHDHJKIAHHM_OFFSET))(this);
	}

	::System::Int32 IDBLDHCOLOF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMKPOKEMDMA_IDBLDHCOLOF_OFFSET))(this);
	}
};
