#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KAGGDDMDMEE_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KAGGDDMDMEE_CPJHNPDNGFD_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define KAGGDDMDMEE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KAGGDDMDMEE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KAGGDDMDMEE_JEPCAOIJNHG_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define KAGGDDMDMEE_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define KAGGDDMDMEE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KAGGDDMDMEE_TypeDefinitionIndex = 10993;

struct alignas(4) KAGGDDMDMEE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAGGDDMDMEE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KAGGDDMDMEE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::KAGGDDMDMEE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KAGGDDMDMEE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KAGGDDMDMEE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* JEPCAOIJNHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAGGDDMDMEE_JEPCAOIJNHG_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KAGGDDMDMEE_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KAGGDDMDMEE_JONMICJOGHF_OFFSET))(this);
	}

	::System::String* CPJHNPDNGFD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAGGDDMDMEE_CPJHNPDNGFD_OFFSET))(this);
	}
};
