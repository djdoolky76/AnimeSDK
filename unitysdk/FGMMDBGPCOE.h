#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FGMMDBGPCOE_EJBBKHMEAPN_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FGMMDBGPCOE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FGMMDBGPCOE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FGMMDBGPCOE_MMFMEMDCHNN_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define FGMMDBGPCOE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FGMMDBGPCOE_TypeDefinitionIndex = 9680;

struct alignas(4) FGMMDBGPCOE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGMMDBGPCOE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FGMMDBGPCOE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* MMFMEMDCHNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGMMDBGPCOE_MMFMEMDCHNN_OFFSET))(this);
	}

	/*
	::FGMMDBGPCOE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FGMMDBGPCOE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FGMMDBGPCOE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 EJBBKHMEAPN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FGMMDBGPCOE_EJBBKHMEAPN_OFFSET))(this);
	}
};
