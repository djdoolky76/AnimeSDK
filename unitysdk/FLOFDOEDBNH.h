#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FLOFDOEDBNH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FLOFDOEDBNH_FNGDFMIIJED_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define FLOFDOEDBNH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FLOFDOEDBNH_HNOJPPNHPLM_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define FLOFDOEDBNH_JGFIABJPLOG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FLOFDOEDBNH_KJMHOAHBADN_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define FLOFDOEDBNH_OGAPGLPEHKH_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define FLOFDOEDBNH_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79C250)
#define FLOFDOEDBNH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FLOFDOEDBNH_TypeDefinitionIndex = 13215;

struct alignas(4) FLOFDOEDBNH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOFDOEDBNH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FLOFDOEDBNH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* KJMHOAHBADN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOFDOEDBNH_KJMHOAHBADN_OFFSET))(this);
	}

	::System::String* HNOJPPNHPLM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOFDOEDBNH_HNOJPPNHPLM_OFFSET))(this);
	}

	::System::Int32 OGAPGLPEHKH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOFDOEDBNH_OGAPGLPEHKH_OFFSET))(this);
	}

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOFDOEDBNH_OOKEEBOKIJF_OFFSET))(this);
	}

	/*
	::FLOFDOEDBNH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FLOFDOEDBNH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FLOFDOEDBNH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 JGFIABJPLOG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOFDOEDBNH_JGFIABJPLOG_OFFSET))(this);
	}

	::System::Int32 FNGDFMIIJED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOFDOEDBNH_FNGDFMIIJED_OFFSET))(this);
	}
};
