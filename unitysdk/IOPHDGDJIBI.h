#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IOPHDGDJIBI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IOPHDGDJIBI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IOPHDGDJIBI_IDIEGCDJLDN_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IOPHDGDJIBI_JAMPLKHHFMK_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define IOPHDGDJIBI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IOPHDGDJIBI_TypeDefinitionIndex = 16667;

struct alignas(4) IOPHDGDJIBI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOPHDGDJIBI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IOPHDGDJIBI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::IOPHDGDJIBI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IOPHDGDJIBI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IOPHDGDJIBI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 IDIEGCDJLDN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOPHDGDJIBI_IDIEGCDJLDN_OFFSET))(this);
	}

	::System::String* JAMPLKHHFMK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOPHDGDJIBI_JAMPLKHHFMK_OFFSET))(this);
	}
};
