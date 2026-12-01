#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define OBPBMLMHHIA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OBPBMLMHHIA_GCFADEFLNJP_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define OBPBMLMHHIA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OBPBMLMHHIA_GNPOGDBEPLD_OFFSET UNITYSDK_OFFSET(0x79C250)
#define OBPBMLMHHIA_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OBPBMLMHHIA_LFNOCGAPFPK_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define OBPBMLMHHIA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OBPBMLMHHIA_TypeDefinitionIndex = 15926;

struct alignas(4) OBPBMLMHHIA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBPBMLMHHIA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBPBMLMHHIA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GCFADEFLNJP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBPBMLMHHIA_GCFADEFLNJP_OFFSET))(this);
	}

	/*
	::OBPBMLMHHIA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OBPBMLMHHIA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBPBMLMHHIA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBPBMLMHHIA_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::Int32 LFNOCGAPFPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBPBMLMHHIA_LFNOCGAPFPK_OFFSET))(this);
	}

	::System::Int32 GNPOGDBEPLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBPBMLMHHIA_GNPOGDBEPLD_OFFSET))(this);
	}
};
