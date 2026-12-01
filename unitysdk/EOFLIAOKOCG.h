#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EOFLIAOKOCG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EOFLIAOKOCG_FIBMCCIFEGJ_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define EOFLIAOKOCG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EOFLIAOKOCG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EOFLIAOKOCG_PHGFOEFOAEE_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define EOFLIAOKOCG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EOFLIAOKOCG_TypeDefinitionIndex = 10937;

struct alignas(4) EOFLIAOKOCG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOFLIAOKOCG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EOFLIAOKOCG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 FIBMCCIFEGJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOFLIAOKOCG_FIBMCCIFEGJ_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOFLIAOKOCG_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* PHGFOEFOAEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOFLIAOKOCG_PHGFOEFOAEE_OFFSET))(this);
	}

	/*
	::EOFLIAOKOCG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EOFLIAOKOCG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EOFLIAOKOCG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
