#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PGMDGOMIDFJ_FHHCIBMCKCH_OFFSET UNITYSDK_OFFSET(0x7A8F10)
#define PGMDGOMIDFJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PGMDGOMIDFJ_GBNHNCLFNMG_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define PGMDGOMIDFJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PGMDGOMIDFJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PGMDGOMIDFJ_TypeDefinitionIndex = 14997;

struct alignas(4) PGMDGOMIDFJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGMDGOMIDFJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PGMDGOMIDFJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PGMDGOMIDFJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PGMDGOMIDFJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PGMDGOMIDFJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* FHHCIBMCKCH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGMDGOMIDFJ_FHHCIBMCKCH_OFFSET))(this);
	}

	::System::String* GBNHNCLFNMG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGMDGOMIDFJ_GBNHNCLFNMG_OFFSET))(this);
	}
};
