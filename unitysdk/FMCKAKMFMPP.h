#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FMCKAKMFMPP_AJLFBFGIKEH_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define FMCKAKMFMPP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FMCKAKMFMPP_FOJKIFGLHHP_OFFSET UNITYSDK_OFFSET(0x79B490)
#define FMCKAKMFMPP_GCFADEFLNJP_OFFSET UNITYSDK_OFFSET(0x79C250)
#define FMCKAKMFMPP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FMCKAKMFMPP_GNPOGDBEPLD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define FMCKAKMFMPP_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FMCKAKMFMPP_KFKJNINNKDF_OFFSET UNITYSDK_OFFSET(0x79B640)
#define FMCKAKMFMPP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FMCKAKMFMPP_TypeDefinitionIndex = 11072;

struct alignas(4) FMCKAKMFMPP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMCKAKMFMPP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FMCKAKMFMPP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMCKAKMFMPP_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::Int32 GNPOGDBEPLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMCKAKMFMPP_GNPOGDBEPLD_OFFSET))(this);
	}

	::System::Int32 FOJKIFGLHHP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMCKAKMFMPP_FOJKIFGLHHP_OFFSET))(this);
	}

	/*
	::FMCKAKMFMPP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FMCKAKMFMPP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FMCKAKMFMPP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GCFADEFLNJP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMCKAKMFMPP_GCFADEFLNJP_OFFSET))(this);
	}

	::System::Int32 KFKJNINNKDF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMCKAKMFMPP_KFKJNINNKDF_OFFSET))(this);
	}

	::System::String* AJLFBFGIKEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMCKAKMFMPP_AJLFBFGIKEH_OFFSET))(this);
	}
};
