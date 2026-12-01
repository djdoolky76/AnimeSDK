#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MCOPJGHKIJN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MCOPJGHKIJN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MCOPJGHKIJN_FKGENBNHMFH_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define MCOPJGHKIJN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MCOPJGHKIJN_IOEGOKFAELO_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define MCOPJGHKIJN_LGCBEGFPMCL_OFFSET UNITYSDK_OFFSET(0x79C250)
#define MCOPJGHKIJN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MCOPJGHKIJN_TypeDefinitionIndex = 13244;

struct alignas(4) MCOPJGHKIJN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCOPJGHKIJN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MCOPJGHKIJN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 FKGENBNHMFH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MCOPJGHKIJN_FKGENBNHMFH_OFFSET))(this);
	}

	::System::String* IOEGOKFAELO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCOPJGHKIJN_IOEGOKFAELO_OFFSET))(this);
	}

	/*
	::MCOPJGHKIJN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MCOPJGHKIJN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MCOPJGHKIJN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MCOPJGHKIJN_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 LGCBEGFPMCL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MCOPJGHKIJN_LGCBEGFPMCL_OFFSET))(this);
	}
};
