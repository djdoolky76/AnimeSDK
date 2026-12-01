#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NKOODNNNBGM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NKOODNNNBGM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NKOODNNNBGM_MHOJNEIGIJP_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define NKOODNNNBGM_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define NKOODNNNBGM_NINMNMBGHPD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NKOODNNNBGM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NKOODNNNBGM_TypeDefinitionIndex = 14907;

struct alignas(4) NKOODNNNBGM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKOODNNNBGM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NKOODNNNBGM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* MHOJNEIGIJP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKOODNNNBGM_MHOJNEIGIJP_OFFSET))(this);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKOODNNNBGM_NENCLCNECHM_OFFSET))(this);
	}

	::System::Int32 NINMNMBGHPD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKOODNNNBGM_NINMNMBGHPD_OFFSET))(this);
	}

	/*
	::NKOODNNNBGM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NKOODNNNBGM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NKOODNNNBGM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
